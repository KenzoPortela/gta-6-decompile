#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a88f40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140a89e00.h"
#include "unsorted/140b6fda0.h"
#include "unsorted/1416e6540.h"
#include "unsorted/144df2420.h"
#include "unsorted/145281cc0.h"
#include "unsorted/145305f90.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"

void class_1466754f0::vf3(struct class_146696f80 *a2, struct s_1400682f0_33 *a3)
{
    void *v1, *v3, *v4, *v9, *v54;
    float v2;
    uint16_t v5;
    uint64_t v6, v14, v52, v55, v116;
    struct s_140a88f40_32 *v7;
    struct s_140a88f40_33 *v8;
    uint32_t v10, v75;
    bool v11, v12;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v53, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209;
    int32_t v56, v74;
    uint8_t local_2a8[64];
    uint128_t local_268;
    uint8_t local_258[208];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[48];

    v1 = ((char *)((void *)this)) + 64;
    sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v2 = this->f0x5c_f32;
    if (v2 == 0.0f) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (void *)a2->f0x8_64;
    v5 = a3->f0x10_16;
    v6 = *(int32_u *)v3;
    *(ptr_u *)&local_258[88] = v3;
    v7 = (struct s_140a88f40_32 *)sub_144e15690(v4);
    v8 = (struct s_140a88f40_33 *)this->f0x78_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x20_64;
    } else {
        v9 = NULL;
    }
    v10 = *(int16_u *)(v7->f0x40_64 + (v6 << 1));
    *(uint64_u *)&local_258[80] = v7->f0x38_64;
    sub_145281cc0(a2, v10, local_128);
    v11 = v9 != NULL;
    if (v11) {
        sub_1416e6d70(v7, v9, *(uint32_u *)(this->f0x78_64 + 28), ((void *)(a3->f0x8_64)), a3->f0x10_16, ((uint64_t)(local_148)));
    }
    v12 = v5 == 0;
    if (v12) {
        v13 = 0;
    } else {
        v14 = 0;
        v13 = 0;
        do {
            v15 = *(uint32_u *)(((char *)((void *)this)) + (v14 << 2) + 128);
            v14 = v14 + 1;
            v13 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
        } while (v5 != v14);
    }
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)this)) + 32)), local_178, a2);
    v16 = *(uint32_u *)&local_178[12];
    v17 = *(uint128_t *)local_178;
    v18 = *(uint128_t *)&local_128[32];
    v19 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_258[144] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_258[152] = 0x7fffffff7fffffff;
    v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
    v22 = v_fmul32x4(v19, v19);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v22), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v24 = rsqrtps(v21);
    v25 = *(uint128_t *)local_128;
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v21);
    v27 = *(uint128_t *)&local_128[16];
    local_158 = 0;
    v28 = v_select32x4(v19, v_fmuladd32x4(v_fneg32x4(v23), v26, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v26));
    local_168 = v_fadd32x4(v28, v28);
    sub_140b70680(((struct s_140b70680_0 *)(v1)), local_258, &local_158, &local_168);
    v29 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
    *(uint64_u *)&local_258[96] = 0x200000002;
    *(uint64_u *)&local_258[104] = 0x200000002;
    v34 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    v35 = v_shuffle32x4(v25, v18, 0, 4, 1, 5);
    v36 = (uint32_t)v34;
    v37 = *(uint128_t *)local_258;
    *(uint64_u *)&local_2a8[48] = 0x8000000080000000;
    *(uint64_u *)&local_2a8[56] = 0x8000000080000000;
    v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v18, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v33, 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v39 = v_fmul32x4(v37, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    *(uint128_t *)&local_258[64] = v37;
    *(uint64_u *)&local_258[128] = 0x3f0000003f000000;
    *(uint64_u *)&local_258[136] = 0x3f0000003f000000;
    v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v37)));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v45 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v40 & u128(0x100000001, 0x100000001);
    v47 = v_select32x4(v_eq32x4(v46, 0), v44, v45);
    v48 = v_select32x4(v_sub32x4(0, v46), v44, v45);
    v49 = v_shuffle32x4(v_fmul32x4(v38, v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)local_178 = v49;
    if (v12) {
        this->f0x8_16 = (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)&local_258[64]) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        return;
    }
    v50 = *(uint128_t *)&local_2a8[48];
    *(uint64_u *)&local_258[112] = 0x100000001;
    *(uint64_u *)&local_258[120] = 0x100000001;
    v51 = v_select32x4(v_fcmp_olt32x4(0, v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = 0;
    v53 = *(uint128_t *)&local_258[96];
    do {
        v54 = *(ptr_u *)&local_258[88];
        *(uint128_t *)&local_258[160] = v49;
        v55 = v52 << 2;
        v56 = *(uint32_u *)(((char *)(v54)) + v55);
        sub_14545b7b0(a2, (uint32_t)v56, local_258);
        v57 = rcpps(v51);
        v58 = *(uint32_u *)(((char *)((void *)this)) + v55 + 128);
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = *(uint128_t *)&local_258[128];
        *(uint128_t *)&local_258[192] = v51;
        *(uint128_t *)&local_258[176] = v59;
        v61 = v_fmul32x4(v_fmul32x4(v59, *(uint128_u *)&local_258[64]), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
        v62 = v_fmul32x4(v61, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v50 & v62) | v60));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v61, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v66 = v_eq32x4(v53 & v63, 0);
        v67 = v_fmul32x4(v65, v65);
        v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v69 = v_fmuladd32x4(v_fmul32x4(v67, v65), v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v70 = v63 & *(uint128_u *)&local_258[112];
        v71 = v_select32x4(v_eq32x4(v70, 0), v69, v68);
        v72 = v_select32x4(v_sub32x4(0, v70), v69, v68);
        v73 = v_shuffle32x4(v_fmul32x4(v38, v_select32x4(v66, v71, v50 ^ v71)), v_select32x4(v_eq32x4(v53 & v_sub32x4(v63, v_eq32x4(v66, v66)), 0), v72, v50 ^ v72), 0, 1, 2, 7);
        if (!v11) goto continue_b11;
        v74 = *(uint32_u *)(local_2a8 + v55 + 352);
        if (v74 < 0) goto continue_b11;
        v75 = this->f0xa0_32;
        if (v75 != 0) {
            if (v75 != 1) {
                v50 = *(uint128_t *)&local_2a8[48];
                goto continue_b11;
            }
            v76 = *(uint128_t *)local_258;
            v77 = *(uint128_t *)&local_258[16];
            v78 = *(uint128_t *)&local_258[32];
            v79 = v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
            v81 = v_fadd32x4(v80, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
            v82 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v79, v80), v81, 0, 1, 2, 7));
            v83 = rsqrtps(v82);
            v84 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v76, 2, 0, 5, 4);
            v85 = v_shuffle32x4(v_shuffle32x4(v76, v77, 4, 5, 2, 3), v78, 0, 5, 2, 3);
            v86 = v_shuffle32x4(v85, v85, 1, 2, 4, 4);
            v87 = v_fadd32x4(v84, v86);
            v88 = v_fsub32x4(v84, v86);
            v89 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
            v90 = *(uint32_u *)&local_258[40];
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = v_shuffle32x4(v87, v88, 4, 1, 2, 3);
            v93 = v_shuffle32x4(v87, v88, 0, 5, 2, 3);
            v94 = (uint32_t)v89;
            v95 = *(uint32_u *)&local_258[20];
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v97 = *(uint32_u *)local_258;
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v50 = *(uint128_t *)&local_2a8[48];
            v99 = (uint32_t)v_fcmp_olt32x4(0, v81);
            v100 = v_select32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 3, 3, 7, 7), v_shuffle32x4(v88, v82, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v91) & v_fcmp_olt32x4(v98, v91), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v87, v88, 1, 0, 6, 6), v82, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v98, v96), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v82, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v82, 4, 1, 2, 3)))));
            v101 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
            v102 = (uint32_t)v100;
            v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
            v104 = v_shuffle32x4(v100, v100, 1, 1, 5, 5);
            v105 = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
            v106 = v50 ^ v73;
            v107 = v_shuffle32x4(v106, v73, 0, 5, 2, 7);
            v108 = v_shuffle32x4(v106, v73, 4, 1, 2, 7);
            local_268 = v_fmuladd32x4(v_fneg32x4(v105), v_shuffle32x4(v108, v108, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v104, v_shuffle64x2(v73, v106, 1, 2), v_fmuladd32x4(v103, v_shuffle32x4(v107, v107, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v101, v73))))));
            sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v9)) + (int64_t)v74 * 144)), local_188, ((struct s_14007c4d0_32 *)(&local_268)), 0);
            v109 = local_268;
            v110 = v50 ^ v109;
            v111 = v_shuffle32x4(v110, v109, 0, 5, 2, 7);
            v112 = v_shuffle32x4(v110, v109, 4, 1, 2, 7);
            v113 = v_fmuladd32x4(v103, v_shuffle32x4(v111, v111, 3, 2, 5, 4), v_fmul32x4(v101, v109));
            v114 = v_shuffle64x2(v109, v110, 1, 2);
            v115 = v_shuffle32x4(v112, v112, 1, 0, 7, 6);
        } else {
            v116 = *(uint64_u *)&local_258[80] + ((int64_t)v56 << 6);
            v117 = *(uint128_t *)v116;
            v118 = *(uint128_t *)(v116 + 16);
            v119 = *(uint128_t *)(v116 + 32);
            v120 = v_shuffle32x4(v119, v_shuffle32x4(v117, v118, 0, 5, 2, 3), 4, 5, 2, 3);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 6), v_shuffle32x4(v120, v120, 1, 2, 4, 5));
            v122 = v_fadd32x4(v121, v_shuffle32x4(v120, v120, 0, 1, 6, 4));
            v123 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v120, v121), v122, 0, 1, 2, 7));
            v124 = (uint32_t)v_fcmp_olt32x4(0, v122);
            v125 = rsqrtps(v123);
            v126 = v_shuffle32x4(v_shuffle32x4(v118, v119, 4, 5, 2, 3), v117, 2, 0, 5, 4);
            v127 = v_shuffle32x4(v_shuffle32x4(v117, v118, 4, 5, 2, 3), v119, 0, 5, 2, 3);
            v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
            v129 = v_fadd32x4(v126, v128);
            v130 = v_fsub32x4(v126, v128);
            v131 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125));
            v132 = *(uint32_u *)(v116 + 40);
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            v134 = v_shuffle32x4(v129, v130, 4, 1, 2, 3);
            v135 = v_shuffle32x4(v129, v130, 0, 5, 2, 3);
            v136 = (uint32_t)v131;
            v137 = *(uint32_u *)(v116 + 20);
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            v139 = *(uint32_u *)v116;
            v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
            v50 = *(uint128_t *)&local_2a8[48];
            v141 = v_select32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v131, v131, 3, 3, 7, 7), v_shuffle32x4(v130, v123, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v138, v133) & v_fcmp_olt32x4(v140, v133), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v129, v130, 1, 0, 6, 6), v123, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v138), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v135, v135, 1, 2), v123, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v134, v134, 0, 2, 5, 4), v123, 4, 1, 2, 3)))));
            v142 = v_shuffle32x4(v141, v141, 3, 3, 7, 7);
            v143 = (uint32_t)v141;
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v104 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
            v105 = v_shuffle32x4(v141, v141, 2, 2, 6, 6);
            v145 = v50 ^ v73;
            v146 = v_shuffle32x4(v145, v73, 0, 5, 2, 7);
            v147 = v_shuffle32x4(v145, v73, 4, 1, 2, 7);
            local_268 = v_fmuladd32x4(v_fneg32x4(v105), v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v104, v_shuffle64x2(v73, v145, 1, 2), v_fmuladd32x4(v144, v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v142, v73))))));
            sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v9)) + (int64_t)v74 * 144)), local_188, ((struct s_14007c4d0_32 *)(&local_268)), 0);
            v148 = local_268;
            v149 = v50 ^ v148;
            v150 = v_shuffle32x4(v149, v148, 0, 5, 2, 7);
            v151 = v_shuffle32x4(v149, v148, 4, 1, 2, 7);
            v113 = v_fmuladd32x4(v144, v_shuffle32x4(v150, v150, 3, 2, 5, 4), v_fmul32x4(v142, v148));
            v114 = v_shuffle64x2(v148, v149, 1, 2);
            v115 = v_shuffle32x4(v151, v151, 1, 0, 7, 6);
        }
        v73 = v_fmuladd32x4(v105, v115, v_fmuladd32x4(v104, v114, v113));
    continue_b11:
        v152 = v_fadd32x4(v73, v73);
        v153 = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
        v154 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
        v155 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
        v156 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
        v157 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
        v158 = *(uint32_u *)local_258;
        v159 = v_fmuladd32x4(v155, v152, v_fmul32x4(v156, v153));
        v160 = v_fmuladd32x4(v_fneg32x4(v153), v157, v_fmul32x4(v154, v152));
        v161 = v_fmuladd32x4(v_fneg32x4(v157), v155, v_fneg32x4(v_fmuladd32x4(v154, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v162 = *(uint32_u *)&local_258[8];
        v163 = v_shuffle32x4(v160, v_shuffle32x4(v161, v159, 0, 5, 2, 3), 4, 5, 2, 3);
        v164 = v_shuffle32x4(v161, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3);
        v165 = *(uint32_u *)&local_258[4];
        v166 = v_shuffle32x4(v159, v_shuffle32x4(v160, v161, 0, 5, 2, 3), 4, 5, 2, 3);
        v167 = *(uint32_u *)&local_258[16];
        v168 = *(uint32_u *)&local_258[32];
        v169 = *(uint32_u *)&local_258[20];
        v170 = v_fmuladd32x4(v164, v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v158, v158, 0, 0, 0, 0), v163)));
        v171 = *(uint32_u *)&local_258[24];
        v172 = *(uint32_u *)&local_258[36];
        v173 = v_fmuladd32x4(v164, v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmul32x4(v163, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
        v174 = *(uint32_u *)&local_258[40];
        *(uint128_t *)local_258 = v170;
        *(uint128_t *)&local_258[16] = v173;
        v175 = v_fmuladd32x4(v164, v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_fmuladd32x4(v166, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v163)));
        *(uint128_t *)&local_258[32] = v175;
        sub_14545b8a0(a2, (uint32_t)v56, ((struct s_140118050_0 *)(local_258)));
        v176 = *(uint128_t *)&local_258[160];
        v53 = *(uint128_t *)&local_258[96];
        v52 = v52 + 1;
        v177 = v_shuffle32x4(v50 ^ v73, v73, 0, 1, 2, 7);
        v178 = v50 ^ v177;
        v179 = v_shuffle32x4(v178, v177, 0, 5, 2, 7);
        v180 = (uint32_t)v176;
        v181 = v_shuffle32x4(v178, v177, 4, 1, 2, 7);
        v182 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_shuffle32x4(v181, v181, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_shuffle64x2(v177, v178, 1, 2), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_shuffle32x4(v179, v179, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v176, v176, 3, 3, 7, 7), v177))));
        v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
        v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
        v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
        v186 = rsqrtps(v185);
        v187 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v185) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v182);
        v188 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v182, v182, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v189 = v188 & *(uint128_u *)&local_258[144];
        v190 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v189);
        v191 = v_fmul32x4(v188, v188);
        v192 = v_fmuladd32x4(v_fmul32x4(v191, v191), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v193 = rsqrtps(v190);
        v194 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v190) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v190);
        v195 = v_shuffle32x4(v173, 0, 0, 4, 1, 5);
        v196 = v_select32x4(v188, v_fmuladd32x4(v_fneg32x4(v192), v194, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v194, v192));
        *(uint128_t *)&local_258[64] = v_fadd32x4(v196, v196);
        v197 = v_shuffle32x4(v170, v175, 0, 4, 1, 5);
        v198 = (uint32_t)v187;
        v199 = v_fmul32x4(v196, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v170, v175, 2, 6, 3, 7), v_shuffle32x4(v173, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v197, v195, 2, 6, 3, 7), v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v197, v195, 0, 4, 1, 5), v_shuffle32x4(v198, v198, 0, 0, 0, 0))));
        v200 = v_ftosi_rtz32x4(v_fadd32x4(v199, (v50 & v199) | *(uint128_u *)&local_258[128]));
        v201 = v_sitof32x4(v200);
        v202 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v201, v_fmuladd32x4(v201, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v196));
        v203 = v_fmul32x4(v202, v202);
        v204 = v_fmuladd32x4(v203, v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v205 = v_fmuladd32x4(v_fmul32x4(v203, v202), v_fmuladd32x4(v203, v_fmuladd32x4(v203, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v202);
        v206 = v200 & *(uint128_t *)&local_258[112];
        v207 = v_select32x4(v_eq32x4(v206, 0), v205, v204);
        v208 = v_select32x4(v_sub32x4(0, v206), v205, v204);
        v209 = v_eq32x4(v53 & v200, 0);
        v49 = v_shuffle32x4(v_fmul32x4(v38, v_select32x4(v209, v207, v50 ^ v207)), v_select32x4(v_eq32x4(v53 & v_sub32x4(v200, v_eq32x4(v209, v209)), 0), v208, v50 ^ v208), 0, 1, 2, 7);
        v51 = v_fsub32x4(*(uint128_t *)&local_258[192], *(uint128_u *)&local_258[176]);
        *(uint128_t *)local_178 = v49;
    } while (v5 != v52);
    this->f0x8_16 = (v_fcmp_olt32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)&local_258[64]) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    return;
}
