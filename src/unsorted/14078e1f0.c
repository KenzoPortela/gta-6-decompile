#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078e1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140040480.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140294b60.h"
#include "unsorted/1407f25c0.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140ea58b0.h"
#include "unsorted/141589d40.h"
#include "unsorted/1417e9030.h"
#include "unsorted/141fda780.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24560.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145362750.h"
#include "unsorted/145464d30.h"
#include "unsorted/145a76c00.h"
#include "unsorted/145d0e990.h"

int32_t sub_14078e1f0(struct s_14078e1f0_0 *a1, uint32_t a2, void *a3, struct s_14078e1f0_3 *a4)
{
    uint64_t v1, v5, v11, v36, v94, v99, v104, v105, v181, v189;
    struct s_14078e1f0_32 *v2, *v46;
    uint32_t v3, v4, v7, v8, v10, v43, v44, v47, v100, v103, v111, v116, v167, v184;
    uint8_t v6, v9, v37, v95, v108, v110, v114;
    void *v12, *v14, *v16, *v75, *v92, *v93, *v112, *v177, *v182, *v183, *v190;
    v256_t v13, v15, v86, v90, v91;
    uint128_t v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38,
        v39, v40, v41, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v87, v88, v89, v106, v113, v115, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v155, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v169, v171, v178, v179, v180, v185, v186, v187, v188;
    float v20, v97, v98, v149, v150, v151, v152, v153, v154, v156, v157, v170, v175, v176;
    struct s_14078e1f0_35 *v35;
    bool v42;
    struct s_14078e1f0_36 *v45;
    int32_t v96;
    struct s_14078e1f0_37 *v101;
    struct s_14078e1f0_38 *v102;
    struct s_14078e1f0_40 *v107;
    struct s_14078e1f0_39 *v109;
    struct s_14158c8d0_0 *v168;
    struct s_14078e1f0_41 *v172;
    struct s_14078e1f0_42 *v173;
    struct s_14078e1f0_43 *v174;
    uint8_t local_2c8[16];
    uint32_t local_298;
    uint8_t local_294[4];
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_27c[20];
    uint8_t local_268[64];
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[64];
    uint8_t local_1a8[36];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x8_64;
    v2 = (struct s_14078e1f0_32 *)(v1 & 0xfffffffffffffff0);
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 4) != 0) {
        return 0;
    }
    if (a4 == NULL) {
        a4 = (struct s_14078e1f0_3 *)sub_144de6230(v3);
        if (a4 == NULL) {
            return 0;
        }
        if (!(((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1)) {
            return 0;
        }
    }
    v4 = a4->f0x9c_32;
    *(ptr_u *)&local_228[24] = a3;
    v5 = sub_144eb3780(v4);
    *(uint64_u *)local_288 = v5;
    if (v5 == 0) {
        return 0;
    }
    v6 = a4->f0x30_8;
    local_290 = v6 == 2 ? (uint64_t)a4 : 0;
    if (v6 != 2) {
        v7 = a1->f0x3c_32;
        v8 = 0;
    } else {
        v9 = a4->f0xfa_8;
        if ((v9 & 0xfe) == 12) {
            return 0;
        }
        v7 = a1->f0x3c_32;
        if ((uint8_t)((((uint64_t)a3 & 0xffffffffffffff00) | v9) - 9) > 2) {
            v8 = 0;
        } else if (((v9 == 10) | (uint8_t)sub_144e24560(a4->f0x20_64, v9)) != 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)sub_144f1bda0(a4->f0x68_32);
        }
    }
    *(uint32_u *)&local_27c[4] = v7;
    if ((!((v7 >> 21) & 1) | (uint8_t)v8) == 0) {
        if ((uint8_t)sub_145464d30(v3) == 0) {
            if ((uint8_t)sub_1407f25c0(v3) == 0) {
                return 0;
            }
        }
    }
    v10 = (int16_t)a1->f0xab2_16;
    v11 = sub_14092e5c0(*(uint64_u *)(*(uint64_u *)local_288 + 8), v10);
    v12 = (void *)v2 + 64;
    v13 = *(v256_u *)v12;
    v14 = (void *)v2 + 80;
    v15 = *(v256_u *)v14;
    local_298 = (uint8_t)v11 != 0 ? v10 : 0;
    *(v256_u *)&local_1e8[16] = v15;
    *(v256_u *)local_1e8 = v13;
    v16 = (void *)v2 + 112;
    v17 = *(uint128_t *)v16;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    *(uint128_t *)&local_1e8[48] = v19;
    if (((uint8_t)a2 & 0x20) == 0) {
        v20 = as_f32((uint32_t)as_u128(atan2f(v2->f0x44_32, v2->f0x54_32)));
        v21 = (uint128_t)as_u32(v20 * 0.63661975f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v24 & u128(0x100000001, 0x100000001);
        v31 = v_select32x4(v_eq32x4(v30, 0), v28, v29);
        v32 = v_select32x4(v_sub32x4(0, v30), v28, v29);
        v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(0, v34, 4, 1, 2, 3), v33, 0, 4, 1, 5);
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(0, v33 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v34, 0, 4, 1, 5);
        *(uint64_u *)&local_1e8[32] = 0;
        *(uint64_u *)&local_1e8[40] = 0x3f8000003f800000;
    }
    *(uint32_u *)local_294 = v8;
    v35 = *(ptr_u *)local_288;
    v36 = sub_1450e1d80((void *)v35 + 64, v2);
    sub_141fda780(v1, (uint16_t)a1->f0x560_32, &local_178, local_290, (uint32_t)v36);
    local_128 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_128, local_1f8);
    if ((uint8_t)sub_1451edeb0(v35->f0x8_64, (uint32_t)v36) != 0) {
        sub_14096fdb0(a4, local_1f8, local_268, (uint32_t)v36);
    }
    if (((uint8_t)a2 & 8) != 0) {
        v37 = 0;
    } else {
        v38 = *(uint128_t *)local_1e8;
        v39 = *(uint128_t *)&local_1e8[16];
        v40 = *(uint128_t *)&local_1e8[32];
        v41 = local_178;
        v42 = (*(uint32_u *)&local_27c[4] >> 21) & 1;
        *(uint16_u *)local_1a8 = 257;
        *(uint128_t *)&local_1a8[16] = v41;
        if (v42) {
            v43 = 0;
        } else {
            v43 = 0x3f800000;
        }
        *(uint32_u *)&local_1a8[32] = v43;
        v44 = v2->f0x9c_32;
        v45 = (struct s_14078e1f0_36 *)sub_144d9f7c0(v44);
        v46 = (struct s_14078e1f0_32 *)sub_1450bb780(v44);
        v47 = *(uint32_u *)&local_27c[4];
        if (((v46 == NULL) | (v45 == NULL)) != 0) {
            v48 = v19;
        } else {
            v49 = *(uint128_t *)((void *)v45 + 4640);
            v50 = v_shuffle32x4(v_shuffle32x4((uint128_t)v45->f0x140c_32, (uint128_t)v45->f0x1414_32, 0, 4, -1, -1), (uint128_t)v45->f0x141c_32, 0, 1, 4, -1);
            v51 = v_fmul32x4(v50, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v52 = (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v53 = v_ftosi_rtz32x4(v_fadd32x4(v51, v52));
            v54 = v_sitof32x4(v53);
            v55 = v_fmuladd32x4(v54, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v54, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v50));
            v56 = v_fmul32x4(v55, v55);
            v57 = v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v55);
            v58 = v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = v53 & u128(0x100000001, 0x100000001);
            v60 = v_select32x4(v_eq32x4(v59, 0), v57, v58);
            v61 = v_select32x4(v_sub32x4(0, v59), v57, v58);
            v62 = v_select32x4(v_eq32x4(v53 & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
            v63 = v_select32x4(v_eq32x4(v_sub32x4(v53, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
            v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
            v65 = (uint32_t)v62;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = v_shuffle32x4(v63, v62, 2, 6, 3, 7);
            v68 = v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v69 = (uint32_t)v63;
            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
            v71 = v_fmul32x4(v67, v_shuffle32x4(v62, v63, 1, 1, 5, 4));
            v72 = v_fmul32x4(v67, v_shuffle32x4(v63, v64, 1, 1, 5, 4));
            v73 = v_fmuladd32x4(v68, v70, v_fmul32x4(v66, v71));
            v74 = v_fmuladd32x4(v_fneg32x4(v66), v68, v_fmul32x4(v71, v70));
            if ((v47 >> 21) & 1) {
                v75 = (void *)v46 + 64;
                v76 = *(uint128_t *)((void *)v46 + 112);
            } else {
                v77 = *(uint128_t *)v16;
                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v75 = v12;
                v46 = v2;
                v76 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
            }
            v79 = *(uint128_t *)v75;
            v80 = *(uint128_t *)((void *)v46 + 80);
            v81 = (uint32_t)v72;
            v82 = *(uint128_t *)((void *)v46 + 96);
            v83 = (uint32_t)v73;
            v84 = (uint32_t)v74;
            v85 = (uint32_t)v49;
            v38 = v_fmuladd32x4(v82, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
            v39 = v_fmuladd32x4(v82, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v40 = v_fmuladd32x4(v82, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
            v48 = v_fmuladd32x4(v82, v_shuffle32x4(v49, v49, 2, 2, 2, 2), v_fmuladd32x4(v80, v_shuffle32x4(v49, v49, 1, 1, 1, 1), v_fmuladd32x4(v79, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v76)));
        }
        if ((v47 >> 21) & 1) {
            v86 = *(v256_u *)v12;
            *(v256_u *)&local_268[16] = *(v256_u *)v14;
            *(v256_u *)local_268 = v86;
            v87 = *(uint128_t *)v16;
            v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v48 = v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87);
        } else {
            *(uint128_t *)local_268 = v38;
            *(uint128_t *)&local_268[16] = v39;
            *(uint128_t *)&local_268[32] = v40;
        }
        v89 = *(uint128_t *)local_1f8;
        *(uint128_t *)&local_268[48] = v48;
        local_f8 = v89;
        v37 = (uint8_t)sub_1417e9030(v2, a4, local_268, (a2 & 0x10) >> 4, local_1a8, 0, 0x3e800000, &local_f8, 1, v42 ? (uint64_t)&g_146377ef8 : 0);
    }
    v90 = *(v256_u *)v12;
    v91 = *(v256_u *)((void *)v2 + 96);
    v92 = *(ptr_u *)&local_228[24];
    v93 = v92 + 32;
    *(v256_u *)v93 = v91;
    *(v256_u *)v92 = v90;
    *(uint16_u *)local_1a8 = 0;
    *(uint32_u *)&local_1a8[32] = 0x3f800000;
    *(uint128_t *)&local_1a8[16] = local_178;
    v94 = VCALL(a4, 21)(a4, trunc128_256(v91));
    v95 = *(uint32_u *)local_294;
    v96 = local_298;
    if (v94 != 0 && v96 >= 0) {
        if (((v37 ^ 1) | v95) != 0) {
            *(uint128_t *)local_208 = 0;
            local_108 = u128(0x3f80000000000000, 0x0);
            sub_14096d100(a4, v2, local_208, &local_108, v96, 2);
            if (v95 != 0) {
                *(float_u *)&local_208[8] = *(float_u *)&local_208[8] + -2.0f;
            }
            v97 = *(float_u *)&local_208[8];
            *(uint128_t *)&local_1e8[48] = *(uint128_t *)local_208;
            v98 = *(float_u *)&local_1f8[8] + 1.0f;
            if (v97 > v98) {
                *(float_u *)&local_1e8[56] = v98;
            }
            v99 = sub_144ef6280(v2->f0x9c_32);
            if ((v2->f0xe8_32 & 0x3c0000) != 0x1c0000) {
                if (v99 == 0) {
                    v100 = 0;
                    goto L_b48;
                }
                if ((*(uint8_t *)(v99 + 26) & 2) == 0 && (*(uint8_t *)(v99 + 166) & 2) == 0) {
                    v100 = 0;
                    goto L_b48;
                }
            }
            local_118 = 0;
            if ((uint8_t)sub_1417e9030(v2, a4, local_1e8, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_1a8, 0, 0x3e800000, &local_118, 1, 0) != 0) {
                v100 = 0;
            } else {
                v101 = *(ptr_u *)local_288;
                v102 = (struct s_14078e1f0_38 *)sub_140ea58b0(v101->f0x8_64, v101->f0xf40_32, (uint32_t)v96);
                if (v102 == NULL) {
                    v100 = 0;
                } else {
                    v103 = v102->f0x24_32;
                    v100 = v103 != 2 ? (uint32_t)(v103 == 3) << 2 : 3;
                }
            }
        L_b48:
            v104 = a1->f0x918_64;
            v105 = v104 & 0x1000000010;
            if (v105 == 0x1000000010) {
                v106 = sub_145d0e990(a1->f0x8_64, v104);
                v107 = (struct s_14078e1f0_40 *)local_290;
                local_298 = v106;
                v108 = v107->f0xfa_8;
            } else {
                v109 = (struct s_14078e1f0_39 *)local_290;
                v110 = v109->f0xfa_8;
                local_298 = *(uint32_u *)(g_146167d00 + ((uint64_t)(v110 == 1) << 2));
                v108 = v110;
            }
            if (v108 > 6 || !(((uint32_t)98 >> ((uint32_t)v108 & 0x1f)) & 1)) {
                v111 = 0;
            } else {
                v112 = (void *)local_290;
                v111 = (uint32_t)VCALL(v112, 144)(v112, 1);
                v104 = a1->f0x918_64;
            }
            v113 = sub_145d0e990(a1->f0x8_64, v104);
            v114 = *(uint32_u *)local_294;
            *(uint32_u *)local_288 = v113;
            v115 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v116 = v111;
            do {
                if ((uint8_t)sub_145a76c00(a1, v100, local_1e8, local_268, a4) == 0) goto continue_b73;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v115 & *(uint128_u *)&local_268[48], u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b73;
                sub_144f7ac60(local_228);
                v117 = *(uint32_u *)local_228;
                v118 = *(uint128_t *)local_268;
                v119 = *(uint32_u *)&local_228[4];
                v120 = *(uint128_t *)&local_268[16];
                v121 = *(uint32_u *)&local_228[8];
                v122 = *(uint128_t *)&local_268[32];
                v123 = v_fmuladd32x4(v122, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v120, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v118)));
                sub_144f7ac60(&local_168);
                v124 = local_168;
                v125 = v_shuffle32x4(v_fmul32x4(v123, v124), 0, 0, 1, 2, 7);
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v127);
                if ((v_fcmp_ugt32x4(v128, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v129 = v115 & v127;
                    *(uint128_t *)&local_27c[4] = v115;
                    v130 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v129);
                    v131 = v_fmul32x4(v127, v127);
                    v132 = v_fmuladd32x4(v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v131, v131), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v133 = rsqrtps(v130);
                    v134 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v130) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v130);
                    v135 = v_fcmp_olt32x4(v123 & v115, u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                    v136 = (uint32_t)v135;
                    v137 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v129), v_select32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v124);
                    v138 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v137, v137, 1, 2, 4, 7)), v_shuffle32x4(v123, v123, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_shuffle32x4(v137, v137, 2, 0, 5, 7)));
                    v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = rsqrtps(v141);
                    v143 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v128)), 0, 32) & v_select32x4(insert128(v127, (uint32_t)-(int32_t)(as_f32((uint32_t)v127) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v127, v_fmuladd32x4(v_fneg32x4(v134), v132, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v132, v134)));
                    v144 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
                    v145 = v_shuffle32x4(v144, v144, 1, 1, 3, 3);
                    v146 = v_shuffle64x2(v144, v144, 1, 2);
                    v147 = cosf(v143);
                    v148 = sinf(v143);
                    v149 = 1.0f - as_f32((uint32_t)v147);
                    v150 = as_f32((uint32_t)v144) * v149;
                    v151 = as_f32((uint32_t)v146) * as_f32((uint32_t)v148);
                    v152 = as_f32((uint32_t)v145) * v150;
                    v153 = as_f32((uint32_t)v146) * v150;
                    v154 = as_f32((uint32_t)v146) * (as_f32((uint32_t)v145) * v149);
                    v155 = *(uint32_u *)&local_268[32];
                    v156 = as_f32((uint32_t)v145) * as_f32((uint32_t)v148);
                    v157 = as_f32((uint32_t)v144) * as_f32((uint32_t)v148);
                    v115 = *(uint128_t *)&local_27c[4];
                    v158 = (uint32_t)v118;
                    v159 = v_shuffle32x4(v_shuffle32x4(insert128(v144, as_u32(f32_fma(v149, as_f32((uint32_t)v144) * as_f32((uint32_t)v144), as_f32((uint32_t)v147))), 0, 32), insert128(v145, as_u32(v152 + v151), 0, 32), 0, 4, 2, 3), insert128(v146, as_u32(v153 - v156), 0, 32), 0, 1, 4, 3);
                    v160 = *(uint32_u *)&local_268[16];
                    v161 = v_shuffle32x4(v_shuffle32x4(insert128(v145, as_u32(v152 - v151), 0, 32), insert128(v145, as_u32(f32_fma(v149, as_f32((uint32_t)v145) * as_f32((uint32_t)v145), as_f32((uint32_t)v147))), 0, 32), 0, 4, 2, 3), insert128(v146, as_u32(v154 + v157), 0, 32), 0, 1, 4, 3);
                    v162 = v_shuffle32x4(v_shuffle32x4(insert128(v146, as_u32(v153 + v156), 0, 32), insert128(v146, as_u32(v154 - v157), 0, 32), 0, 4, 2, 3), insert128(v146, as_u32(f32_fma(v149, as_f32((uint32_t)v146) * as_f32((uint32_t)v146), as_f32((uint32_t)v147))), 0, 32), 0, 1, 4, 3);
                    v163 = *(uint32_u *)&local_268[20];
                    v118 = v_fmuladd32x4(v162, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v161, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v159, v_shuffle32x4(v158, v158, 0, 0, 0, 0))));
                    v164 = *(uint32_u *)&local_268[24];
                    v165 = *(uint32_u *)&local_268[36];
                    v120 = v_fmuladd32x4(v162, v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v161, v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v159)));
                    v166 = *(uint32_u *)&local_268[40];
                    *(uint128_t *)local_268 = v118;
                    *(uint128_t *)&local_268[16] = v120;
                    v122 = v_fmuladd32x4(v162, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v161, v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), v159)));
                    *(uint128_t *)&local_268[32] = v122;
                }
                if ((*(uint8_t *)local_294 & (v100 == 1)) != 0) goto continue_b73;
                if (v100 != 23) {
                    local_138 = *(uint128_t *)local_1f8;
                    if ((uint8_t)sub_1417e9030(v2, a4, local_268, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_1a8, v100 == 22, 0x3e800000, &local_138, 3, 0) == 0) goto continue_b73;
                    v167 = *(uint32_u *)local_288;
                    v168 = (struct s_14158c8d0_0 *)local_290;
                    *(uint128_t *)local_228 = 0;
                    v169 = v_fadd32x4(u128(0x40000000, 0x0), *(uint128_u *)&local_268[48]);
                    local_148 = v169;
                    if ((uint8_t)sub_14158c8d0(v168, v2, &local_148, v167, local_228, (uint8_t)v116, 1) != 0) {
                        v170 = *(float_u *)&local_228[8] + -1.0f;
                    } else {
                        v171 = v_shuffle64x2(v169, v169, 1, 2);
                        if (((v114 | (uint8_t)v111) & (v105 != 0x1000000010)) != 0) {
                            v170 = as_f32((uint32_t)v171);
                        } else {
                            v172 = (struct s_14078e1f0_41 *)local_290;
                            *(uint32_u *)&local_27c[4] = v116;
                            v173 = (struct s_14078e1f0_42 *)sub_144dd1230(v172->f0x9c_32);
                            if (v173 == NULL || (v173->f0x10_8 & 1) == 0 || v173->f0x14_32 == 0 || !(v173->f0x18_f32 > -100000000.0f) || !(v173->f0x1c_f32 > as_f32((uint32_t)v171))) {
                                *(uint32_u *)local_27c = v171;
                                sub_145362750(&local_168);
                                local_158 = v169;
                                *(uint128_u *)local_2c8 = 0;
                                if ((uint32_t)sub_144f413e0(&local_158, local_27c, 0, 0, *(uint64_u *)local_2c8, *(uint64_u *)&local_2c8[8], 1, &local_168, 0) != 0) {
                                    v170 = *(float_u *)local_27c;
                                    if (as_f32((uint32_t)v171) > v170) {
                                        if (v170 > as_f32((uint32_t)v171) - *(float_u *)local_288) goto L_b81;
                                    }
                                }
                                v116 = *(uint32_u *)&local_27c[4];
                                goto continue_b73;
                            }
                            v170 = as_f32((uint32_t)v171);
                        }
                    }
                L_b81:
                    v174 = (struct s_14078e1f0_43 *)sub_144e63cf0(v2->f0x20_64, v2->f0x9c_32);
                    if (v174 != NULL && (uint8_t)(v174->f0xc_8 - 3) >= 254) {
                        v175 = v170 + v174->f0x28_f32;
                        v176 = *(float_u *)&local_268[56] - v175;
                        if (as_f32(local_298) > f32_max_x86(as_f32(as_u32(v176) ^ 0x80000000), v176)) {
                            *(float_u *)&local_268[56] = v175;
                        }
                    }
                    v118 = *(uint128_t *)local_268;
                    v120 = *(uint128_t *)&local_268[16];
                    v122 = *(uint128_t *)&local_268[32];
                }
                v177 = *(ptr_u *)&local_228[24];
                *(uint128_t *)v177 = v118;
                v178 = *(uint128_t *)&local_268[48];
                v179 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v180 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v179), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v179, v179), v178));
                v181 = v_truncsats32to16x4(v_ftosi_rtz32x4(v180));
                *(uint128_t *)(v177 + 48) = v_shuffle32x4(v_shuffle32x4(v178, v_fmuladd32x4(v_fneg32x4(v180), u128(0x4200000042000000, 0x4200000042000000), v178), 4, 5, 2, 3), ((uint128_t)v181 << 64) | v181, 0, 1, 2, 4);
                v182 = v177 + 16;
                *(uint128_t *)v182 = v_shuffle32x4(v120, *(uint128_u *)v182, 0, 1, 2, 7);
                v183 = v177 + 32;
                *(uint128_t *)v183 = v_shuffle32x4(v122, *(uint128_u *)v183, 0, 1, 2, 7);
                return 1;
            continue_b73:
                v100 = v100 + 1;
            } while (v100 != 24);
            return 0;
        }
    }
    if ((*(uint32_u *)&local_27c[4] >> 21) & 1) {
        v184 = 2;
    } else {
        v185 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v92 = *(uint128_t *)local_1e8;
        v186 = *(uint128_t *)&local_1e8[16];
        v187 = *(uint128_t *)&local_1e8[32];
        v188 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v185), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v185, v185), v19));
        v189 = v_truncsats32to16x4(v_ftosi_rtz32x4(v188));
        *(uint128_t *)(v92 + 48) = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v188), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), ((uint128_t)v189 << 64) | v189, 0, 1, 2, 4);
        v190 = v92 + 16;
        *(uint128_t *)v190 = v_shuffle32x4(v186, *(uint128_u *)v190, 0, 1, 2, 7);
        *(uint128_t *)v93 = v_shuffle32x4(v187, *(uint128_u *)v93, 0, 1, 2, 7);
        v184 = 2;
    }
    return v184;
}
