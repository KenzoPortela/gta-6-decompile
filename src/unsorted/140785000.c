#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140785000.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003a110.h"
#include "unsorted/14011bb20.h"
#include "unsorted/140424110.h"
#include "unsorted/1406104c0.h"
#include "unsorted/140784ab0.h"
#include "unsorted/1407b21f0.h"
#include "unsorted/140b7ac40.h"
#include "unsorted/140b9a4a0.h"
#include "unsorted/140b9a6d0.h"
#include "unsorted/1411a1610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f7b090.h"
#include "unsorted/145264da0.h"
#include "unsorted/14529f640.h"
#include "unsorted/1453cf6f0.h"

void sub_140785000(struct s_140785000_0 *a1, int32_t a2, struct s_140785000_2 *a3, uint8_t a4)
{
    struct s_140785000_32 *rsi;
    struct s_140785000_33 *v1;
    uint32_t v2, v11, v24, v26, v28, v29, v50, v53, v54, v55, v74, v75, v79, v81, v100, v101, v106, v108,
        v125, v127, v130, v131, v132, v136, v142, v143, v144, v149, v153, v166, v167, v169, v171, v172,
        v179, v182, v187, v201, v202, v205, v208, v209;
    uint64_t v3, v13, v15, v17, v21, v31, v33, v42, v51, v71, v76, v78, v103, v104, v105, v126, v134,
        v135, v137, v145, v146, v147, v148, v151, v152, v174, v177, v180, v184, v185, v203, v206, v210,
        v211;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v30, v36, v37, v39, v45, v49, v57, v58, v59, v60, v63, v64,
        v66, v67, v68, v82, v83, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v109,
        v110, v111, v118, v119, v121, v122, v123, v124, v138, v139, v140, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v178, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199;
    uint16_t v12, v14, v16, v18, v40, v114, v175;
    int32_t v19, v85, v86, v129, v168;
    uint8_t v20, v22, v35, v47, v84, v107, v113, v117, v120, v181, v188;
    void *v23, *v32, *v41, *v43, *v48, *v56, *v70, *v73, *v77, *v80, *v102, *v116, *v133, *v150, *v154,
        *v173, *v176, *v204, *v207;
    struct s_140785000_34 *v25;
    struct s_140785000_43 *v27;
    struct s_140b9a6d0_0 *v34;
    float v38, v44, v52, v61, v65, v69, v112, v128, v141, v183, v200;
    struct s_140785000_35 *v46;
    bool v62;
    struct s_140785000_36 *v72;
    struct s_140785000_42 *v115;
    struct s_140785000_40 *v170;
    struct s_140785000_41 *v186;
    uint8_t local_25e;
    uint8_t local_25d[53];
    uint8_t local_228[64];
    uint8_t local_1e4[12];
    uint8_t local_1d8[64];
    uint8_t local_198[32];
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_140785000_33 *)a1->f0x3d0_64;
    v2 = v1->f0xe80_32;
    *(ptr_u *)&local_25d[5] = v1;
    v3 = sub_144f3a220(v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint128_t *)(v3 + 112);
    *(uint64_u *)&local_1e4[4] = v3;
    local_108 = v4;
    sub_144dc3790(&local_108, &local_f8);
    v5 = local_f8;
    *(uint64_u *)&local_1d8[16] = 0x8000000080000000;
    *(uint64_u *)&local_1d8[24] = 0x8000000080000000;
    *(uint64_u *)&local_198[16] = 0x200000002;
    *(uint64_u *)&local_198[24] = 0x200000002;
    v6 = *(uint128_t *)&a1->f0x950_32;
    v7 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v6);
    v8 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v9 = v_shuffle32x4(v7, v7, 1, 0, 7, 7);
    v10 = v_fadd32x4(v8, v9);
    sub_1407b2540(a1, local_228);
    v11 = *(uint32_u *)local_228;
    if (v11 != 0) {
        v12 = *(uint16_u *)&g_1499fd258;
        if (v12 != 0) {
            rsi = *(ptr_u *)&g_1499fd250;
            v13 = v12;
            do {
                if (rsi->f0x0_32 == v11) goto L_b13;
                rsi = (void *)rsi + 64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = *(uint16_u *)&g_1499fd268;
        if (v14 != 0) {
            rsi = *(ptr_u *)&g_1499fd260;
            v15 = v14;
            do {
                if (rsi->f0x0_32 == v11) goto L_b13;
                rsi = (void *)rsi + 64;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v16 = *(uint16_u *)&g_1499fd278;
        if (v16 == 0) goto L_b174;
        rsi = *(ptr_u *)&g_1499fd270;
        v17 = v16;
        while (rsi->f0x0_32 != v11) {
            rsi = (void *)rsi + 64;
            if (v17 == 1) goto L_b174;
            v17 = v17 - 1;
        }
    L_b13:
        v18 = rsi->f0x10_16;
        v19 = rsi->f0x18_32;
        v20 = rsi->f0x1d_8;
        *(uint32_u *)&local_25d[49] = v18;
        *(uint32_u *)&local_25d[21] = ((uint64_t)v18 & 0xffffffffffffff00) | rsi->f0x1f_8;
        *(uint32_u *)&local_228[52] = ((uint64_t)v18 & 0xffffffffffffff00) | rsi->f0x2e_8;
        *(uint32_u *)&local_228[56] = rsi->f0x30_32;
        v21 = sub_1453cf6f0((uint32_t)v19, (uint32_t)(a2 + 1));
        v22 = rsi->f0x1c_8;
        *(uint32_u *)&local_25d[17] = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v19 < a2);
        *(uint32_u *)&local_25d[1] = (uint8_t)v21 == 0 ? (uint32_t)v20 : (uint32_t)((v22 ^ 1) & v20);
        goto L_b14;
    }
L_b174:
    *(uint32_u *)&local_228[52] = 0;
    *(uint32_u *)&local_228[56] = 0xffffffff;
    *(uint32_u *)&local_25d[17] = 0;
    *(uint32_u *)&local_25d[49] = 0;
    *(uint32_u *)&local_25d[21] = 0;
    *(uint32_u *)&local_25d[1] = 0;
L_b14:
    v23 = *(ptr_u *)&local_25d[5];
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_228[8] = 0;
    *(ptr_u *)&local_228[24] = a3;
    v24 = a3->f0x9c_32;
    *(ptr_u *)&local_228[32] = v23 + 32;
    v25 = (struct s_140785000_34 *)sub_14529f640(v24);
    if (v25 != NULL) {
        v26 = v25->f0x164_32;
        if (v26 != 0x1ffff) {
            v27 = *(ptr_u *)&g_14abbe2e8;
            v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
            if ((~v28 & v27->f0x30_32) == 0 && (v28 & 0x7fe0000) == (v26 & 0xfffe0000) && v27->f0x0_64 != 0) {
                if ((uint8_t)(v25->f0x128_32 != 0) != v25->f0x145_8) {
                    rsi = *(ptr_u *)&local_228[24];
                    v29 = (uint32_t)sub_145264da0(*(uint64_u *)&local_228[32], rsi);
                    local_118 = *(uint128_t *)((void *)rsi + 112);
                    sub_144dc3790(&local_118, local_198);
                    v30 = *(uint128_t *)local_198;
                } else {
                    v29 = 19;
                    v30 = v5;
                }
                sub_1411a1610(local_228, 16, 0);
                v31 = *(uint16_u *)&local_228[8];
                v32 = *(ptr_u *)local_228;
                v33 = v31 + 1;
                *(ptr_u *)&local_25d[37] = v32;
                *(uint16_u *)&local_228[8] = v33;
                *(uint32_u *)(v32 + (v31 << 2)) = v29;
                v34 = *(ptr_u *)&local_228[32];
                *(uint64_u *)&local_228[16] = v33;
                sub_140b9a680(a1, v34, v29, 0);
                v35 = 1;
                v23 = *(ptr_u *)&local_25d[5];
                goto L_b16;
            }
        }
    }
    *(uint64_u *)&local_25d[37] = 0;
    *(uint64_u *)&local_228[16] = 0;
    v35 = 0;
    v30 = v5;
    v29 = 19;
L_b16:
    v36 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v9, v8), v10, 0, 4, 1, 5), v_shuffle32x4(v6, v10, 2, 1, 5, 7), 2, 1, 4, 6);
    local_128 = *(uint128_t *)(*(uint64_u *)&local_1e4[4] + 112);
    sub_144dc3790(&local_128, local_198);
    v37 = sub_144f7b090(a1->f0x950_32, a1->f0x954_32);
    *(ptr_u *)&local_228[40] = a1;
    if (v35 != 0) {
        v38 = as_f32((uint32_t)v37);
        v39 = u128(0x100000001, 0x100000001);
    } else if (*(uint8_t *)&local_25d[21] == 0) {
        sub_140b9a680(a1, *(uint64_u *)&local_228[32], 19, 0);
        v40 = *(uint64_u *)&local_228[16];
        if (v40 != *(uint16_u *)&local_228[10]) {
            v41 = *(ptr_u *)&local_25d[37];
        } else {
            v42 = (uint64_t)v40 << 2;
            v41 = (void *)sub_144d9c140(4, v42 + 64);
            v43 = *(ptr_u *)&local_25d[37];
            if (v40 != 0) {
                memcpy(v41, v43, v42);
            }
            if (v43 != NULL) {
                sub_144d9c130(v43);
                v23 = *(ptr_u *)&local_25d[5];
            }
            *(uint16_u *)&local_228[10] = v40 + 16;
            *(ptr_u *)local_228 = v41;
        }
        *(uint16_u *)&local_228[8] = v40 + 1;
        *(uint32_u *)(v41 + ((uint64_t)v40 << 2)) = 19;
        v38 = as_f32((uint32_t)v37);
        v39 = u128(0x100000001, 0x100000001);
    } else {
        *(uint64_u *)&local_1d8[48] = 0x100000001;
        *(uint64_u *)&local_1d8[56] = 0x100000001;
        *(uint128_t *)&local_1d8[32] = v37;
        if (a4 != 0) {
            v44 = 0.05f;
        } else {
            v44 = 0.42f;
        }
        v45 = *(uint128_t *)&a1->f0x950_32;
        v46 = *(ptr_u *)&g_14abb6918;
        v47 = ~(uint8_t)*(uint32_u *)&local_25d[1];
        v48 = v23 + 64;
        v49 = v5;
        v50 = 19;
        v51 = 0;
        v52 = 0.0f;
        do {
            v53 = *(uint32_u *)v48;
            if (v53 == 0x1ffff) goto continue_b26;
            v54 = v53 & 0x1ffff;
            v55 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v54 << 2));
            if ((~v55 & v46->f0x30_32) != 0 || (v55 & 0x7fe0000) != (v53 & 0xfffe0000)) goto continue_b26;
            v56 = (void *)v46->f0x0_64;
            if (v56 == NULL) goto continue_b26;
            local_138 = *(uint128_t *)(v56 + v54 * v46->f0x8_32 + 112);
            sub_144dc3790(&local_138, local_1d8);
            v57 = *(uint128_t *)local_1d8;
            v58 = v_fsub32x4(v57, v5);
            v59 = v_shuffle32x4(v_fmul32x4(v45, v58), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
            v62 = v61 > 0.0f;
            if (v62) {
                v49 = v57;
            }
            v50 = v62 ? (uint32_t)v51 : v50;
            v63 = v_shuffle32x4(v_fmul32x4(v36, v58), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
            if (!(v65 > v44) && ((a2 > 2) & v47 & (v61 > 3.5f)) == 0) goto continue_b26;
            v66 = v_shuffle32x4(v_fmul32x4(v45, v_fsub32x4(v57, v30)), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            if (v29 != 19) {
                if ((*(uint8_t *)&local_25d[1] & 1) != 0) {
                    v69 = 2.5f;
                } else {
                    v69 = 0.5f;
                }
                if (!(as_f32((uint32_t)v68) > v69)) {
                    if (!(v65 > v52)) goto continue_b26;
                }
            } else if (*(uint8_t *)&local_25d[17] != 0) {
                if (!(as_f32((uint32_t)v68) > -0.25f)) {
                    v29 = 19;
                    goto continue_b26;
                }
            } else if (!(as_f32((uint32_t)v68) > -1.5f) && !(v65 > v52)) {
                v29 = 19;
                goto continue_b26;
            }
            v30 = v57;
            v29 = v51;
            v52 = v65;
        continue_b26:
            v48 = v48 + 192;
            v51 = v51 + 1;
        } while (v51 != 19);
        a1 = *(ptr_u *)&local_228[40];
        sub_140b9a680(a1, *(uint64_u *)&local_228[32], v29, 0);
        if (a2 <= 1) {
            v70 = *(ptr_u *)&local_25d[5];
            if (v29 != 19) {
                v71 = 19;
            } else {
                v72 = *(ptr_u *)&g_14abb6918;
                v73 = v70 + 64;
                v71 = 0;
                for (;;) {
                    v74 = *(uint32_u *)v73;
                    if (v74 == 0x1ffff) goto continue_1407855c6;
                    v75 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)(v74 & 0x1ffff) << 2));
                    if ((~v75 & v72->f0x30_32) == 0 && (v75 & 0x7fe0000) == (v74 & 0xfffe0000) && v72->f0x0_64 != 0) break;
                continue_1407855c6:
                    if (v71 == 18) {
                        v71 = 0;
                        break;
                    }
                    v73 = v73 + 192;
                    v71 = v71 + 1;
                }
            }
            sub_140b9a680(a1, *(uint64_u *)&local_228[32], v71, 1);
            goto L_b89;
        }
        v76 = *(uint64_u *)&local_228[16];
        v23 = *(ptr_u *)&local_25d[5];
        if ((uint16_t)v76 != *(uint16_u *)&local_228[10]) {
            v77 = *(ptr_u *)&local_25d[37];
            v38 = as_f32((uint32_t)*(uint128_t *)&local_1d8[32]);
            v39 = *(uint128_t *)&local_1d8[48];
        } else {
            v78 = (uint64_t)(uint16_t)v76 << 2;
            v77 = (void *)sub_144d9c140(4, v78 + 64);
            v39 = *(uint128_t *)&local_1d8[48];
            v79 = *(uint128_t *)&local_1d8[32];
            v80 = *(ptr_u *)&local_25d[37];
            if ((uint16_t)v76 != 0) {
                memcpy(v77, v80, v78);
                v23 = *(ptr_u *)&local_25d[5];
            }
            if (v80 != NULL) {
                sub_144d9c130(v80);
                v23 = *(ptr_u *)&local_25d[5];
            }
            *(uint16_u *)&local_228[10] = (uint16_t)v76 + 16;
            *(ptr_u *)local_228 = v77;
            v38 = as_f32(v79);
        }
        *(uint16_u *)&local_228[8] = v76 + 1;
        *(uint32_u *)(v77 + ((uint64_t)(uint16_t)v76 << 2)) = v29;
        if (v29 == v50) {
            v81 = 0;
        } else {
            v82 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(v30, v49)), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        }
        *(uint128_t *)local_198 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0), v49);
    }
    sub_140784ab0(a1, local_1e4, 0);
    *(uint8_t *)&local_25d[37] = (uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_228[24] + 32) + 612));
    v84 = *(uint8_t *)&local_25d[21];
    *(uint32_u *)&local_228[16] = *(uint32_u *)(a1->f0x478_64 + 24);
    if (v84 == 0) {
        if ((uint8_t)sub_1407865c0(*(uint64_u *)&local_1e4[4]) == 0) {
            v85 = *(uint32_u *)&local_228[56];
            *(uint32_u *)&local_25d[49] = v85 != -1 ? v85 : a2;
        }
    } else {
        v86 = *(uint32_u *)&local_228[56];
        *(uint32_u *)&local_25d[49] = v86 != -1 ? v86 : a2;
    }
    *(uint8_t *)&local_25d[37] = *(uint8_t *)&local_25d[37] ^ 1;
    *(uint32_u *)&local_228[16] = *(uint32_u *)&local_228[16] + 1;
    if ((*(uint8_t *)&local_25d[1] & 1) != 0) {
        if (*(int32_u *)&local_25d[49] < 1) goto L_b89;
        v87 = (uint128_t)as_u32(v38 * 0.63661975f);
        v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        v89 = v_ftosi_rtz32x4(v_fadd32x4(v88, (v88 & *(uint128_u *)&local_1d8[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v90 = v_sitof32x4(v89);
        v91 = v_fmuladd32x4(v90, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v90, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)));
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v94 = v_fmuladd32x4(v_fmul32x4(v91, v92), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v91);
        v95 = v39 & v89;
        v96 = v_sub32x4(0, v95);
        v97 = v_select32x4(v96, v94, v93);
        v98 = v_select32x4(v_eq32x4(v95, 0), v94, v93);
        v99 = v_eq32x4(v_sub32x4(v89, v_eq32x4(v96, v96)) & *(uint128_u *)&local_198[16], 0);
        v100 = 0;
        v101 = 0;
        v102 = NULL;
        v103 = 0;
        for (;;) {
            v104 = (uint16_t)v100;
            *(uint32_u *)&local_25d[17] = v101;
            if ((uint16_t)v100 != 0) {
                v105 = 0;
                for (;;) {
                    if (*(uint32_u *)(v102 + (v105 << 2)) == (uint32_t)v103) {
                        v101 = *(uint32_u *)&local_25d[17];
                        goto L_b134;
                    }
                    v105 = v105 + 1;
                    if (v104 == v105) break;
                }
            }
            *(uint64_u *)&local_228[56] = v104;
            v106 = *(uint32_u *)local_1e4;
            v107 = *(uint8_t *)&local_25d[37];
            v108 = *(uint32_u *)&local_228[16];
            *(ptr_u *)&local_25d[21] = v102;
            *(uint32_u *)&local_228[24] = v100;
            *(uint8_t *)local_25d = 0;
            local_25e = 0;
            local_160 = 0;
            sub_140b7ac40(local_1d8, *(uint64_u *)&local_1e4[4], 0, v106, a1->f0x4b8_32, a1->f0x8f8_32, &local_160, 0, (uint32_t)v103, v108, v107, 0, 0, &local_25e, local_25d);
            v109 = v89 & *(uint128_u *)&local_198[16];
            v110 = *(uint128_t *)&local_1d8[16];
            v111 = *(uint128_t *)local_1d8;
            v112 = *(float_u *)&local_1d8[4];
            v113 = *(uint8_t *)local_25d;
            v114 = *(uint16_u *)&local_228[8];
            v115 = *(ptr_u *)&g_14abb6918;
            v116 = *(ptr_u *)local_228;
            *(uint32_u *)&local_25d[1] = 0xffffffff;
            *(uint8_t *)&local_1d8[32] = v113;
            v117 = local_25e;
            *(uint64_u *)&local_25d[5] = v114;
            *(uint8_t *)&local_25d[36] = v117;
            v118 = v_fmul32x4(v_select32x4(v_eq32x4(v109, 0), v98, v98 ^ v110), v111);
            v119 = v_fmul32x4(v_select32x4(v99, v97, v97 ^ v110), v111);
            v120 = v112 > -0.2f;
            *(uint8_t *)&local_1d8[48] = v120;
            v121 = v_shuffle32x4(v119, v119, 1, 0, 7, 7);
            v122 = v_fadd32x4(v118, v121);
            v123 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v121, v118), v122, 0, 4, 1, 5), v_shuffle32x4(v111, v122, 2, 1, 5, 7), 2, 1, 4, 6);
            v124 = v_fadd32x4(v123, *(uint128_u *)local_198);
            *(uint128_t *)local_1d8 = v123;
            v125 = 0xffffffff;
            v126 = v114;
            v127 = 0;
            v128 = 3.4028235e38f;
            for (;;) {
                v129 = v125 == -1 ? 19 : v125;
                v130 = *(uint32_u *)(v23 + 48 + (int64_t)v129 * 192 + 16);
                if (v130 == 0x1ffff) goto continue_b117;
                v131 = v130 & 0x1ffff;
                v132 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v131 << 2));
                if ((~v132 & v115->f0x30_32) != 0 || (v132 & 0x7fe0000) != (v130 & 0xfffe0000)) goto continue_b117;
                v133 = (void *)v115->f0x0_64;
                if (v133 == NULL) goto continue_b117;
                v134 = v131 * v115->f0x8_32;
                if (v114 != 0) {
                    v135 = 0;
                    do {
                        if (*(uint32_u *)(v116 + (v135 << 2)) == (uint32_t)v129) goto continue_b117;
                        v135 = v135 + 1;
                    } while (v126 != v135);
                }
                if ((((uint8_t)*(uint32_u *)&local_228[52] ^ 1) | (v129 != 19)) == 0) {
                    if ((*(uint8_t *)&local_1d8[32] & 1) != 0) {
                        v136 = 19;
                        break;
                    }
                    if ((*(uint8_t *)&local_25d[36] & 1) != 0) goto continue_b117;
                }
                local_158 = *(uint128_t *)(v133 + v134 + 112);
                sub_144dc3790(&local_158, &local_178);
                if (v129 == 19) {
                    v137 = ((uint64_t)v127 & 0xffffffffffffff00) | (((uint8_t)v127 ^ 1) | v120);
                } else {
                    v137 = (v134 & 0xffffffffffffff00) | 1;
                }
                v138 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(local_178, v124)), 0, 0, 1, 2, 7);
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = f32_max_x86(as_f32((uint32_t)(v140 ^ *(uint128_u *)&local_1d8[16])), as_f32((uint32_t)v140));
                if (!(v128 > v141)) {
                    v126 = *(uint64_u *)&local_25d[5];
                } else {
                    v126 = *(uint64_u *)&local_25d[5];
                    if (((uint8_t)v137 & 1) != 0) {
                        v142 = (v137 & 0xffffffffffffff00) | *(uint8_t *)&local_1d8[48];
                        *(uint32_u *)&local_25d[1] = v129;
                        v127 = v142;
                        v128 = v141;
                    }
                }
            continue_b117:
                if (v125 == 18) {
                    v143 = *(uint32_u *)&local_25d[1];
                    if (v143 != -1) {
                        v136 = v143;
                        break;
                    }
                    v100 = *(uint32_u *)&local_228[24];
                    v101 = *(uint32_u *)&local_25d[17];
                    v102 = *(ptr_u *)&local_25d[21];
                    a1 = *(ptr_u *)&local_228[40];
                    goto L_b134;
                }
                v125 = v125 + 1;
            }
            sub_140b9a680(*(uint64_u *)&local_228[40], *(uint64_u *)&local_228[32], v136, (uint32_t)(v103 + 1));
            v144 = *(uint32_u *)&local_25d[17];
            v145 = *(uint64_u *)&local_228[56];
            if (v114 == *(uint16_u *)&local_228[10]) {
                v146 = *(uint64_u *)&local_25d[5];
                sub_1411a1610(local_228, (uint32_t)(v146 + 16), v146);
                v147 = *(uint16_u *)&local_228[8];
                v116 = *(ptr_u *)local_228;
                *(uint64_u *)&local_25d[5] = v147;
            } else {
                v147 = v114;
            }
            v148 = *(uint64_u *)&local_25d[5];
            *(uint16_u *)&local_228[8] = (uint32_t)v147 + 1;
            v149 = *(uint32_u *)&local_228[24];
            *(uint32_u *)(v116 + (v148 << 2)) = v136;
            if ((uint16_t)v149 != (uint16_t)v144) {
                v150 = *(ptr_u *)&local_25d[21];
                v101 = v144;
                v102 = v150;
                a1 = *(ptr_u *)&local_228[40];
            } else {
                v151 = v145 << 2;
                v150 = (void *)sub_144d9c140(4, (uint32_t)(v151 + 64));
                a1 = *(ptr_u *)&local_228[40];
                if ((uint16_t)v149 != 0) {
                    memcpy(v150, *(uint64_u *)&local_25d[21], (uint32_t)v151);
                }
                v152 = *(uint64_u *)&local_25d[21];
                if (v152 != 0) {
                    sub_144d9c130(v152);
                }
                v101 = v145 + 16;
                v102 = v150;
            }
            *(uint32_u *)(v150 + (v145 << 2)) = v103;
            v100 = v149 + 1;
        L_b134:
            v153 = (uint32_t)v103 + 1;
            if (v153 == *(uint32_u *)&local_25d[49]) break;
            v103 = v153;
        }
    } else {
        v154 = v23 + 48;
        *(ptr_u *)&local_25d[5] = v154;
        v155 = (uint128_t)as_u32(v38 * 0.63661975f);
        v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
        v157 = v_fadd32x4(v156, (v156 & *(uint128_u *)&local_1d8[16]) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v158 = v_ftosi_rtz32x4(v157);
        v159 = v_sitof32x4(v158);
        v160 = v_fmuladd32x4(v159, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0)));
        v161 = v_fmul32x4(v160, v160);
        v162 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v163 = v_fmuladd32x4(v_fmul32x4(v160, v161), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
        v164 = v158 & v39;
        v165 = v_select32x4(v_eq32x4(v164, 0), v163, v162);
        v166 = 0xffffffff;
        v101 = 0;
        v167 = 0;
        v102 = NULL;
        do {
            v168 = v166 == -1 ? 19 : v166;
            v169 = *(uint32_u *)(v154 + (int64_t)v168 * 192 + 16);
            if (v169 == 0x1ffff) goto continue_b59;
            v170 = *(ptr_u *)&g_14abb6918;
            v171 = v169 & 0x1ffff;
            v172 = *(uint32_u *)(v170->f0x28_64 + ((uint64_t)v171 << 2));
            if ((~v172 & v170->f0x30_32) != 0) goto continue_b59;
            if ((v172 & 0x7fe0000) != (v169 & 0xfffe0000)) goto continue_b59;
            v173 = (void *)v170->f0x0_64;
            if (v173 == NULL) goto continue_b59;
            v174 = v171 * v170->f0x8_32;
            v175 = *(uint16_u *)&local_228[8];
            if (v175 != 0) {
                v176 = *(ptr_u *)local_228;
                v177 = 0;
                do {
                    if (*(uint32_u *)(v176 + (v177 << 2)) == (uint32_t)v168) {
                        v154 = *(ptr_u *)&local_25d[5];
                        goto continue_b59;
                    }
                    v177 = v177 + 1;
                } while (v175 != v177);
            }
            if (*(int32_u *)&local_25d[49] < 1) {
                v154 = *(ptr_u *)&local_25d[5];
            } else {
                v178 = *(uint128_t *)local_198;
                *(uint32_u *)&local_25d[17] = v101;
                v179 = *(uint32_u *)local_1e4;
                v180 = (uint16_t)v167;
                *(ptr_u *)&local_25d[21] = v102;
                *(uint32_u *)&local_25d[1] = v167;
                v181 = (v168 == 19) & *(uint8_t *)&local_228[52];
                *(uint64_u *)&local_228[24] = v180;
                *(uint32_u *)&local_228[56] = v179;
                v182 = 0;
                v183 = 3.4028235e38f;
                v184 = 0xffffffff;
                for (;;) {
                    if ((uint16_t)v167 != 0) {
                        v185 = 0;
                        do {
                            if (*(uint32_u *)(v102 + (v185 << 2)) == v182) goto continue_b74;
                            v185 = v185 + 1;
                        } while (v180 != v185);
                    }
                    v186 = *(ptr_u *)&local_228[40];
                    v187 = *(uint32_u *)&local_228[16];
                    v188 = *(uint8_t *)&local_25d[37];
                    *(uint8_t *)local_25d = 0;
                    local_25e = 0;
                    local_168 = 0;
                    sub_140b7ac40(local_1d8, *(uint64_u *)&local_1e4[4], 0, *(uint32_u *)&local_228[56], v186->f0x4b8_32, v186->f0x8f8_32, &local_168, 0, v182, v187, v188, 0, 0, &local_25e, local_25d);
                    if (v181 != 0) {
                        if (*(uint8_t *)local_25d == 1) {
                            v184 = v182;
                            break;
                        }
                        if (local_25e == 1) {
                            v167 = *(uint32_u *)&local_25d[1];
                            v102 = *(ptr_u *)&local_25d[21];
                            v180 = *(uint64_u *)&local_228[24];
                            goto continue_b74;
                        }
                    }
                    v189 = *(uint128_t *)&local_198[16];
                    v190 = *(uint128_t *)&local_1d8[16];
                    v191 = *(uint128_t *)local_1d8;
                    v192 = v_select32x4(v_sub32x4(0, v164), v163, v162);
                    v193 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v158, v_eq32x4(v157, v157)) & v189, 0), v192, v192 ^ v190), v191);
                    v194 = v_fmul32x4(v_select32x4(v_eq32x4(v158 & v189, 0), v165, v165 ^ v190), v191);
                    v195 = v_shuffle32x4(v193, v193, 1, 0, 7, 7);
                    v196 = v_fadd32x4(v194, v195);
                    local_148 = *(uint128_t *)(v173 + v174 + 112);
                    sub_144dc3790(&local_148, &local_178);
                    v197 = v_fsub32x4(local_178, v_fadd32x4(v178, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v195, v194), v196, 0, 4, 1, 5), v_shuffle32x4(v191, v196, 2, 1, 5, 7), 2, 1, 4, 6)));
                    v198 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                    v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                    v200 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7)));
                    v184 = v183 > v200 ? v182 : (uint32_t)v184;
                    v183 = f32_min_x86(v200, v183);
                    v167 = *(uint32_u *)&local_25d[1];
                    v102 = *(ptr_u *)&local_25d[21];
                    v180 = *(uint64_u *)&local_228[24];
                continue_b74:
                    v201 = v182 + 1;
                    if (v201 == *(uint32_u *)&local_25d[49]) {
                        if ((uint32_t)v184 != -1) break;
                        v154 = *(ptr_u *)&local_25d[5];
                        v101 = *(uint32_u *)&local_25d[17];
                        v167 = *(uint32_u *)&local_25d[1];
                        v102 = *(ptr_u *)&local_25d[21];
                        goto continue_b59;
                    }
                    v182 = v201;
                }
                sub_140b9a680(*(uint64_u *)&local_228[40], *(uint64_u *)&local_228[32], (uint32_t)v168, (uint32_t)(v184 + 1));
                v202 = *(uint32_u *)&local_25d[17];
                if (v175 == *(uint16_u *)&local_228[10]) {
                    sub_1411a1610(local_228, (uint64_t)v175 + 16, v175);
                    v203 = *(uint16_u *)&local_228[8];
                } else {
                    v203 = v175;
                }
                v204 = *(ptr_u *)local_228;
                v205 = *(uint32_u *)&local_25d[1];
                v206 = *(uint64_u *)&local_228[24];
                *(uint16_u *)&local_228[8] = v203 + 1;
                *(uint32_u *)(v204 + ((uint64_t)(uint16_t)v203 << 2)) = v168;
                v207 = *(ptr_u *)&local_25d[21];
                if ((uint16_t)v205 == (uint16_t)v202) {
                    v207 = (void *)sub_144d9c140(4, (uint32_t)((v206 << 2) + 64));
                    v208 = *(uint32_u *)&local_25d[1];
                    v154 = *(ptr_u *)&local_25d[5];
                    if ((uint16_t)v208 != 0) {
                        memcpy(v207, *(uint64_u *)&local_25d[21], (uint32_t)(*(uint64_u *)&local_228[24] << 2));
                        v209 = *(uint32_u *)&local_25d[1];
                    } else {
                        v209 = v208;
                    }
                    v210 = *(uint64_u *)&local_25d[21];
                    if (v210 != 0) {
                        sub_144d9c130(v210);
                        v209 = *(uint32_u *)&local_25d[1];
                    }
                    v206 = *(uint64_u *)&local_228[24];
                    v101 = (uint32_t)v206 + 16;
                    v102 = v207;
                } else {
                    v209 = v205;
                    v154 = *(ptr_u *)&local_25d[5];
                    v101 = v202;
                    v102 = v207;
                }
                *(uint32_u *)(v207 + (v206 << 2)) = v184;
                v167 = v209 + 1;
            }
        continue_b59:
            v166 = v166 + 1;
        } while (v166 != 19);
    }
    if ((uint16_t)v101 != 0 && v102 != NULL) {
        sub_144d9c130(v102);
    }
L_b89:
    if (*(uint16_u *)&local_228[10] != 0) {
        v211 = *(uint64_u *)local_228;
        if (v211 != 0) {
            sub_144d9c130(v211);
        }
    }
    return;
}

int32_t sub_1407865c0(struct s_1407865c0_0 *a1)
{
    struct s_144ef62d0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144ef62d0(v1, 0);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_144ef6160(a1);
}
