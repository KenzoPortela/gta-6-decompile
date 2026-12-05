#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411fa5e0.h"
#include "unsorted/140004850.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400739a0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140388080.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14062ec80.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/14072e590.h"
#include "unsorted/140d1a670.h"
#include "unsorted/144da0e70.h"
#include "unsorted/144daa460.h"
#include "unsorted/144daa490.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/144fb8420.h"
#include "unsorted/145026bd0.h"
#include "unsorted/1453d8fb0.h"

void sub_1411fa5e0(struct class_146722bb0 *a1, struct s_1411fa5e0_1 *a2, struct s_1411fa5e0_2 *a3)
{
    uint8_t v1, v165;
    void *v2, *v12, *v90, *v98, *v168, *v176, *v246, *v260;
    uint128_t v3, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v88, v92, v93, v94, v95, v97, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154, v157, v158, v159, v160, v161,
        v162, v163, v164, v166, v170, v171, v172, v173, v175, v177, v178, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v234,
        v235, v236, v237, v238, v239, v240, v241, v251, v252, v265, v266;
    uint32_t v4, v255;
    uint64_t v9, v89, v96, v153, v155, v156, v167, v174, v232, v233, v244;
    float v15, v84, v85, v86, v87, v101, v179, v254, v264, v267, v268;
    bool v35, v269;
    uint16_t v91, v169;
    struct s_1453d8fb0_0 *v242, *v256;
    struct s_1411fa5e0_33 *v243;
    struct s_144ee2e80_0 *v245, *v259;
    struct s_1411fa5e0_34 *v247;
    struct s_1411fa5e0_35 *v248;
    struct s_1411fa5e0_36 *v249;
    struct s_1411fa5e0_37 *v250;
    struct s_1411fa5e0_39 *v253;
    struct s_1411fa5e0_40 *v257;
    struct s_1411fa5e0_41 *v258;
    struct s_1411fa5e0_42 *v261;
    struct s_1411fa5e0_43 *v262;
    struct s_1411fa5e0_44 *v263;
    uint8_t local_378[48];
    uint8_t local_348[16];
    uint8_t local_338[80];
    uint8_t local_2e8[16];
    uint8_t local_2d8[64];
    uint8_t local_298[32];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[112];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = a1->f0xd9d_8;
    v2 = *(ptr_u *)(sub_144e15690(a3->f0x8_64) + 64);
    v3 = *(uint128_u *)&a1->f0xd58_32;
    v4 = *(int16_u *)(v2 + ((uint64_t)a1->f0xdcc_16 << 1));
    *(ptr_u *)&local_338[24] = v2;
    *(uint128_t *)&local_338[32] = v3;
    sub_144db6f30(a3, local_348, v4);
    v5 = *(uint128_t *)local_348;
    v6 = *(uint32_u *)&local_348[12];
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    *(uint128_t *)&local_338[48] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint64_u *)&local_378[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_378[40] = 0x3f0000003f000000;
    v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = 0;
    v10 = 0;
    v11 = u128(0x3f80000000000000, 0x0);
    do {
        v12 = (void *)a1 + v9;
        if ((*(uint8_t *)(v12 + 466) & 1) != 0) {
            v13 = *(uint128_t *)(v12 + 112);
            v14 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
            v15 = *(float_u *)(v12 + 132);
            v16 = v_fadd32x4(v14, v14);
            v17 = (uint128_t)as_u32(v15 * 0.31830987f);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (uint128_t)as_u32(v15 * 0.5f);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
            v21 = v_sitof32x4(v20);
            v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
            v23 = v_fmul32x4(v22, v22);
            v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
            v26 = v20 & u128(0x100000001, 0x100000001);
            v27 = v_select32x4(v_eq32x4(v26, 0), v25, v24);
            v28 = v_select32x4(v_sub32x4(0, v26), v25, v24);
            v29 = (uint32_t)v11;
            v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmuladd32x4(v16, *(uint128_u *)&local_338[48], v13)))), v_select32x4(v_eq32x4(v_sub32x4(v20, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
            v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
            v34 = *(uint32_u *)(v12 + 100);
            v10 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(v12 + 80), v10);
            v11 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v_shuffle32x4(v11, v11, 3, 3, 7, 7)))));
        }
        v9 = v9 + 416;
    } while (v9 != 3328);
    sub_144db6f30(a3, local_158, a1->f0xdcc_16);
    *(uint8_t *)&local_338[64] = v1;
    v35 = v1 != 0;
    *(uint64_u *)&local_338[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_338[56] = 0x7fffffff7fffffff;
    v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
    v39 = v_fmul32x4(v36, v36);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v41 = rsqrtps(v38);
    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v38);
    v43 = v_select32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v40));
    v44 = v_fadd32x4(v43, v43);
    v45 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v47) & v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    v50 = *(uint128_t *)local_158;
    v51 = v_shuffle32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
    v55 = v_fadd32x4(v54, v54);
    v56 = *(uint32_u *)&local_158[12];
    v57 = v_fcmp_olt32x4(v44, 0);
    v58 = *(uint32_u *)&local_338[32];
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    *(uint128_t *)&local_338[32] = v59;
    v60 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v44, v_select32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v44), v59);
    v61 = v_fmul32x4(v60, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v62 = v_ftosi_rtz32x4(v_fadd32x4(v61, (v61 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
    v63 = v_sitof32x4(v62);
    v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v60)));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
    v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = v62 & u128(0x100000001, 0x100000001);
    v69 = v_select32x4(v_eq32x4(v68, 0), v66, v67);
    v70 = v_select32x4(v_sub32x4(0, v68), v66, v67);
    v71 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    v72 = *(uint128_t *)(v1 == 0 ? (uint64_t)"333>333>333>333>" : (uint64_t)&g_146722b90);
    *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v71), v_fadd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v49), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)))), v_select32x4(v_eq32x4(v_sub32x4(v62, v_eq32x4(v71, v71)) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v73 = *(uint128_t *)(v35 ? (uint64_t)&g_146722b80 : (uint64_t)&g_146722a70);
    local_168 = v72;
    local_178 = v73;
    sub_1411fbd40(local_338, &local_178, &local_168);
    sub_144daa460(a3, local_1c8, a1->f0xdcc_16);
    v74 = *(uint128_t *)local_338;
    v75 = *(uint32_u *)&local_1c8[12];
    v76 = *(uint32_u *)local_1c8;
    v77 = *(uint32_u *)&local_1c8[4];
    v78 = *(uint32_u *)&local_1c8[8];
    *(ptr_u *)&local_338[16] = a2;
    v79 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_shuffle32x4(v79, v74, 0, 5, 2, 7);
    v81 = v_shuffle32x4(v79, v74, 4, 1, 2, 7);
    *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle64x2(v74, v79, 1, 2), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v80, v80, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74))));
    v82 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
    v85 = as_f32(rsqrtss(as_u32(v84)));
    v86 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84));
    v87 = f32_min_x86(v86, a2->f0x34_f32);
    sub_144daa490(a3, &local_1d8, a1->f0xdce_16);
    v88 = (uint128_t)as_u32((v87 + 1e-5f) * a1->f0xd58_f32 / (v86 + 1e-5f));
    local_1d8 = v_fmuladd32x4(v10, v_shuffle32x4(v88, v88, 0, 0, 0, 0), local_1d8);
    v89 = 0;
    v90 = (void *)a1 + 164;
    do {
        v91 = *(uint16_u *)((void *)a1 + (v89 << 1) + 3496);
        sub_144db6f30(a3, local_348, (uint32_t)*(int16_u *)(*(uint64_u *)&local_338[24] + ((uint64_t)v91 << 1)));
        v92 = *(uint128_t *)local_348;
        v93 = *(uint32_u *)&local_348[12];
        v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
        v95 = v_shuffle32x4(v92, v92, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v96 = 0;
        v97 = u128(0x3f80000000000000, 0x0);
        do {
            if ((*(uint8_t *)((void *)a1 + v96 + 466) & 1) != 0) {
                v98 = v90 + v96;
                v99 = *(uint128_t *)(v98 - 20);
                v100 = v_fmuladd32x4(v95, v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v94, v_shuffle32x4(v99, v99, 2, 0, 5, 7)));
                v101 = *(float_u *)v98;
                v102 = v_fadd32x4(v100, v100);
                v103 = (uint128_t)as_u32(v101 * 0.31830987f);
                v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                v105 = (uint128_t)as_u32(v101 * 0.5f);
                v106 = v_ftosi_rtz32x4(v_fadd32x4(v104, (v104 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
                v107 = v_sitof32x4(v106);
                v108 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v107, v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v105, v105, 0, 0, 0, 0)));
                v109 = v_fmul32x4(v108, v108);
                v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v111 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
                v112 = v106 & u128(0x100000001, 0x100000001);
                v113 = v_select32x4(v_eq32x4(v112, 0), v111, v110);
                v114 = v_select32x4(v_sub32x4(0, v112), v111, v110);
                v115 = (uint32_t)v97;
                v116 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v95, v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v102, v99)))), v_select32x4(v_eq32x4(v_sub32x4(v106, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v117 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
                v118 = v_shuffle32x4(v117, v116, 0, 5, 2, 7);
                v119 = v_shuffle32x4(v117, v116, 4, 1, 2, 7);
                v97 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_shuffle32x4(v119, v119, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_shuffle64x2(v116, v117, 1, 2), v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v116))));
            }
            v96 = v96 + 416;
        } while (v96 != 3328);
        v120 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = rsqrtps(v122);
        v124 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v125 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v97);
        v126 = v124 & *(uint128_u *)&local_338[48];
        v127 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v126);
        v128 = v_fmul32x4(v124, v124);
        v129 = v_fmuladd32x4(v_fmul32x4(v128, v128), v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v130 = rsqrtps(v127);
        v131 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v127);
        v132 = v_select32x4(v124, v_fmuladd32x4(v_fneg32x4(v129), v131, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v131, v129));
        v133 = v_fadd32x4(v132, v132);
        v134 = v_fcmp_olt32x4(v133, 0);
        v135 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v133, v_select32x4(v134, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v134, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v133), *(uint128_u *)&local_338[32]);
        sub_144db6f30(a3, local_298, v91);
        v136 = *(uint128_t *)local_298;
        v137 = v_shuffle32x4(v136 ^ u128(0x8000000080000000, 0x8000000080000000), v136, 0, 1, 2, 7);
        v138 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        v139 = v_fneg32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7));
        v140 = v_fmuladd32x4(v139, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v138, v_shuffle32x4(v125, v125, 2, 0, 5, 7)));
        v141 = v_fadd32x4(v140, v140);
        v142 = *(uint32_u *)&local_298[12];
        v143 = v_fmul32x4(v135, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v144 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v143 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
        v145 = v_sitof32x4(v144);
        v146 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v145, v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v135, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v147 = v_fmul32x4(v146, v146);
        v148 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v149 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
        v150 = v144 & u128(0x100000001, 0x100000001);
        v151 = v_select32x4(v_eq32x4(v150, 0), v149, v148);
        v152 = v_select32x4(v_sub32x4(0, v150), v149, v148);
        v153 = (v35 ? (uint64_t)&g_146722aa0 : (uint64_t)&g_146722990) + (v89 << 5);
        local_258 = *(uint128_t *)v153;
        v154 = *(uint128_t *)(v153 + 16);
        *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v144 & u128(0x200000002, 0x200000002), 0), v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v141, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v125), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138)))), v_select32x4(v_eq32x4(v_sub32x4(v144, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        *(uint128_t *)local_248 = v154;
        sub_1411fbd40(local_338, &local_258, local_248);
        sub_144daa460(a3, local_2d8, v91);
        v155 = (uint64_t)local_378 + (v89 << 4);
        v156 = v155 + 320;
        *(uint128_t *)v156 = *(uint128_t *)local_2d8;
        v157 = *(uint128_t *)local_338;
        v158 = *(uint32_u *)(v155 + 332);
        v159 = *(uint32_u *)v156;
        v160 = *(uint32_u *)(v155 + 324);
        v161 = *(uint32_u *)(v155 + 328);
        v162 = v157 ^ u128(0x8000000080000000, 0x8000000080000000);
        v163 = v_shuffle32x4(v162, v157, 0, 5, 2, 7);
        v164 = v_shuffle32x4(v162, v157, 4, 1, 2, 7);
        *(uint128_t *)v156 = v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle64x2(v157, v162, 1, 2), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v157))));
        v89 = v89 + 1;
        v90 = v90 + 32;
    } while (v89 != 6);
    v165 = *(uint8_t *)&local_338[64];
    v166 = *(uint128_t *)(v165 != 0 ? (uint64_t)&g_146722b60 : (uint64_t)&g_146722a50);
    *(uint128_t *)&local_338[64] = *(uint128_t *)(v165 == 0 ? (uint64_t)&g_146722a60 : (uint64_t)&g_146722b70);
    *(uint128_t *)&local_298[16] = v166;
    v167 = 0;
    v168 = (void *)a1 + 356;
    do {
        v169 = *(uint16_u *)((void *)a1 + (v167 << 1) + 3508);
        sub_144db6f30(a3, local_348, (uint32_t)*(int16_u *)(*(uint64_u *)&local_338[24] + ((uint64_t)v169 << 1)));
        v170 = *(uint128_t *)local_348;
        v171 = *(uint32_u *)&local_348[12];
        v172 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
        v173 = v_shuffle32x4(v170, v170, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v174 = 0;
        v175 = u128(0x3f80000000000000, 0x0);
        do {
            if ((*(uint8_t *)((void *)a1 + v174 + 466) & 1) != 0) {
                v176 = v168 + v174;
                v177 = *(uint128_t *)(v176 - 20);
                v178 = v_fmuladd32x4(v173, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v172, v_shuffle32x4(v177, v177, 2, 0, 5, 7)));
                v179 = *(float_u *)v176;
                v180 = v_fadd32x4(v178, v178);
                v181 = (uint128_t)as_u32(v179 * 0.31830987f);
                v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
                v183 = (uint128_t)as_u32(v179 * 0.5f);
                v184 = v_ftosi_rtz32x4(v_fadd32x4(v182, (v182 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
                v185 = v_sitof32x4(v184);
                v186 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v185, v_fmuladd32x4(v185, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v183, v183, 0, 0, 0, 0)));
                v187 = v_fmul32x4(v186, v186);
                v188 = v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v189 = v_fmuladd32x4(v_fmul32x4(v187, v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v186);
                v190 = v184 & u128(0x100000001, 0x100000001);
                v191 = v_select32x4(v_eq32x4(v190, 0), v189, v188);
                v192 = v_select32x4(v_sub32x4(0, v190), v189, v188);
                v193 = (uint32_t)v175;
                v194 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v184 & u128(0x200000002, 0x200000002), 0), v191, v191 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v173, v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmuladd32x4(v172, v_shuffle32x4(v180, v180, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v180, v177)))), v_select32x4(v_eq32x4(v_sub32x4(v184, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v192, v192 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v195 = v194 ^ u128(0x8000000080000000, 0x8000000080000000);
                v196 = v_shuffle32x4(v195, v194, 0, 5, 2, 7);
                v197 = v_shuffle32x4(v195, v194, 4, 1, 2, 7);
                v175 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_shuffle32x4(v197, v197, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_shuffle64x2(v194, v195, 1, 2), v_fmuladd32x4(v_shuffle32x4(v193, v193, 0, 0, 0, 0), v_shuffle32x4(v196, v196, 3, 2, 5, 4), v_fmul32x4(v194, v_shuffle32x4(v175, v175, 3, 3, 7, 7)))));
            }
            v174 = v174 + 416;
        } while (v174 != 3328);
        v198 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
        v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = rsqrtps(v200);
        v202 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v175, v175, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v203 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v175);
        v204 = v202 & *(uint128_u *)&local_338[48];
        v205 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v204);
        v206 = v_fmul32x4(v202, v202);
        v207 = v_fmuladd32x4(v_fmul32x4(v206, v206), v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v204, v_fmuladd32x4(v204, v_fmuladd32x4(v204, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v208 = rsqrtps(v205);
        v209 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v205);
        v210 = v_select32x4(v202, v_fmuladd32x4(v_fneg32x4(v207), v209, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v209, v207));
        v211 = v_fadd32x4(v210, v210);
        v212 = v_fcmp_olt32x4(v211, 0);
        v213 = v_fmul32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v211, v_select32x4(v212, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v212, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v211), *(uint128_u *)&local_338[32]);
        sub_144db6f30(a3, local_2e8, v169);
        v214 = *(uint128_t *)local_2e8;
        v215 = v_shuffle32x4(v214 ^ u128(0x8000000080000000, 0x8000000080000000), v214, 0, 1, 2, 7);
        v216 = v_shuffle32x4(v215, v215, 1, 2, 4, 7);
        v217 = v_fneg32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 7));
        v218 = v_fmuladd32x4(v217, v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v216, v_shuffle32x4(v203, v203, 2, 0, 5, 7)));
        v219 = v_fadd32x4(v218, v218);
        v220 = *(uint32_u *)&local_2e8[12];
        v221 = v_fmul32x4(v213, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v222 = v_ftosi_rtz32x4(v_fadd32x4(v221, (v221 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_378[32]));
        v223 = v_sitof32x4(v222);
        v224 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v223, v_fmuladd32x4(v223, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v213, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v225 = v_fmul32x4(v224, v224);
        v226 = v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v227 = v_fmuladd32x4(v_fmul32x4(v225, v224), v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v224);
        v228 = v222 & u128(0x100000001, 0x100000001);
        v229 = v_select32x4(v_eq32x4(v228, 0), v227, v226);
        v230 = v_select32x4(v_sub32x4(0, v228), v227, v226);
        local_278 = *(uint128_t *)&local_298[16];
        v231 = *(uint128_t *)&local_338[64];
        *(uint128_t *)local_338 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v222 & u128(0x200000002, 0x200000002), 0), v229, v229 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v219, v_shuffle32x4(v220, v220, 0, 0, 0, 0), v203), v_fmuladd32x4(v217, v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 0, 5, 7), v216)))), v_select32x4(v_eq32x4(v_sub32x4(v222, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v230, v230 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        local_268 = v231;
        sub_1411fbd40(local_338, &local_278, &local_268);
        sub_144daa460(a3, local_1b8, v169);
        v232 = (uint64_t)local_378 + (v167 << 4);
        v233 = v232 + 160;
        *(uint128_t *)v233 = *(uint128_t *)local_1b8;
        v234 = *(uint128_t *)local_338;
        v235 = *(uint32_u *)(v232 + 172);
        v236 = *(uint32_u *)v233;
        v237 = *(uint32_u *)(v232 + 164);
        v238 = *(uint32_u *)(v232 + 168);
        v239 = v234 ^ u128(0x8000000080000000, 0x8000000080000000);
        v240 = v_shuffle32x4(v239, v234, 0, 5, 2, 7);
        v241 = v_shuffle32x4(v239, v234, 4, 1, 2, 7);
        *(uint128_t *)v233 = v_fmuladd32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_shuffle32x4(v241, v241, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_shuffle64x2(v234, v239, 1, 2), v_fmuladd32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_shuffle32x4(v240, v240, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v234))));
        v167 = v167 + 1;
        v168 = v168 + 32;
    } while (v167 != 4);
    v242 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v243 = (struct s_1411fa5e0_33 *)sub_1453d8fb0(v242, 4);
    v244 = sub_1453d8fb0(v242, 5);
    v245 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v246 = (void *)a1->f0x18_64;
    *(uint64_u *)&local_378[32] = v244;
    v247 = (struct s_1411fa5e0_34 *)sub_144ee2e80(v245, v246, 0);
    v248 = (struct s_1411fa5e0_35 *)sub_144ee2e80(v245, v246, 1);
    v249 = (struct s_1411fa5e0_36 *)sub_144ee2e80(v245, v246, 2);
    v250 = (struct s_1411fa5e0_37 *)sub_144ee2e80(v245, v246, 3);
    sub_144f64580(a3, v243->f0x20_32, local_1b8);
    sub_144f64580(a3, *(uint32_u *)(*(uint64_u *)&local_378[32] + 32), local_108);
    v251 = *(uint128_t *)&local_1b8[16];
    v247->f0x2c_32 = 1;
    *(uint128_t *)((void *)v247 + 48) = v251;
    v252 = *(uint128_t *)&local_108[16];
    v248->f0x2c_32 = 1;
    v253 = *(ptr_u *)&local_338[16];
    *(uint128_t *)((void *)v248 + 48) = v252;
    *(v256_u *)((void *)v249 + 32) = *(v256_u *)local_1b8;
    *(v256_u *)((void *)v250 + 32) = *(v256_u *)local_108;
    v254 = v253->f0x3c_f32;
    v255 = (uint32_t)~(int32_t)-(int32_t)(v254 < 0.0f) & as_u32(f32_min_x86(1.0f, v254));
    v247->f0x5c_32 = v255;
    v248->f0x5c_32 = v255;
    v249->f0x5c_32 = v255;
    v250->f0x5c_32 = v255;
    v256 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v257 = (struct s_1411fa5e0_40 *)sub_1453d8fb0(v256, 10);
    v258 = (struct s_1411fa5e0_41 *)sub_1453d8fb0(v256, 11);
    v259 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v260 = (void *)a1->f0x18_64;
    v261 = (struct s_1411fa5e0_42 *)sub_144ee2e80(v259, v260, 4);
    v262 = (struct s_1411fa5e0_43 *)sub_144ee2e80(v259, v260, 5);
    sub_144f64580(a3, v257->f0x28_32, local_128);
    sub_144f64580(a3, v258->f0x28_32, local_148);
    v263 = *(ptr_u *)&local_338[16];
    *(uint128_t *)((void *)v261 + 256) = *(uint128_t *)&local_128[16];
    *(uint128_t *)((void *)v262 + 256) = *(uint128_t *)&local_148[16];
    *(uint128_t *)((void *)v261 + 368) = *(uint128_t *)local_128;
    *(uint128_t *)((void *)v262 + 368) = *(uint128_t *)local_148;
    v264 = a1->f0xd5c_f32;
    v265 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v264), (uint128_t)v263->f0x38_32, (uint128_t)as_u32(v264));
    v266 = sub_145027180(a1->f0x40_64);
    v267 = a1->f0xd60_f32;
    v268 = *(float_u *)(v263->f0x0_64 + 808);
    if (as_f32((uint32_t)v265) > v267) {
        v267 = f32_fma(v268, as_f32((uint32_t)v266), v267);
        a1->f0xd60_f32 = v267;
        v269 = !(v267 > as_f32((uint32_t)v265));
    } else {
        if (!(v267 > as_f32((uint32_t)v265))) goto L_b19;
        v267 = f32_fma(-v268, as_f32((uint32_t)v266), v267);
        a1->f0xd60_f32 = v267;
        v269 = !(as_f32((uint32_t)v265) > v267);
    }
    if (!v269) {
        a1->f0xd60_32 = v265;
        v267 = as_f32((uint32_t)v265);
    }
L_b19:
    v261->f0x1a0_f32 = v267;
    v262->f0x1a0_f32 = v267;
    sub_144e1b7d0(a3, a1->f0xdce_16, &local_1d8);
    sub_144da0e70(a3, a1->f0xdcc_16, local_1c8);
    local_188 = *(uint128_t *)&local_248[16];
    sub_144da0e70(a3, a1->f0xda8_16, &local_188);
    local_188 = *(uint128_t *)&local_248[32];
    sub_144da0e70(a3, a1->f0xdaa_16, &local_188);
    local_188 = *(uint128_t *)&local_248[48];
    sub_144da0e70(a3, a1->f0xdac_16, &local_188);
    local_188 = *(uint128_t *)&local_248[64];
    sub_144da0e70(a3, a1->f0xdae_16, &local_188);
    local_188 = *(uint128_t *)&local_248[80];
    sub_144da0e70(a3, a1->f0xdb0_16, &local_188);
    local_188 = *(uint128_t *)&local_248[96];
    sub_144da0e70(a3, a1->f0xdb2_16, &local_188);
    local_198 = *(uint128_t *)local_2d8;
    sub_144da0e70(a3, a1->f0xdb4_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[16];
    sub_144da0e70(a3, a1->f0xdb6_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[32];
    sub_144da0e70(a3, a1->f0xdb8_16, &local_198);
    local_198 = *(uint128_t *)&local_2d8[48];
    sub_144da0e70(a3, a1->f0xdba_16, &local_198);
    return;
}

void sub_1411fbd40(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v16, v17)));
    local_b8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    local_c8 = *(uint128_t *)a3;
    local_d8 = *(uint128_t *)a2;
    sub_1411fc180(&local_b8, &local_d8, &local_c8);
    v21 = local_b8;
    v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
    v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v33, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}

void sub_1411fc180(struct s_1411fc180_0 *a1, struct s_1411fc180_1 *a2, struct s_1411fc180_2 *a3)
{
    uint128_t v1, v2, v3;

    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x0_32, a2->f0x0_32, a3->f0x0_32,   &v1);
    a1->f0x0_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x4_32, a2->f0x4_32, a3->f0x4_32,   &v2);
    a1->f0x4_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x8_32, a2->f0x8_32, a3->f0x8_32,   &v3);
    a1->f0x8_32 = v3;
    return;
}
