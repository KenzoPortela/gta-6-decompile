#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145584dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/audio/audio_14548c0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145584dd0(void *a1, void *a2, struct s_145584dd0_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v7, v10, v12, v13, v14, v22, v23, v25, v26, v29, v30, v33, v35, v36, v37, v42,
        v43, v45, v46, v49, v51, v52, v53, v55, v56, v58, v59, v62, v64, v65, v66, v68, v69, v71, v72,
        v75, v77, v78, v79, v81;
    uint8_t v2;
    struct s_145584dd0_33 *v3;
    void *v4, *v8, *v11, *v24, *v27, *v31, *v34, *v47, *v50, *v60, *v63, *v73, *v76;
    uint128_t v9, v16, v17, v18, v21, v28, v32, v38, v40, v44, v48, v57, v61, v70, v74, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135;
    uint64_t v15, v41, v54, v67, v80;
    float v19, v20, v104;
    int32_t v39;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a3->f0x230_32;
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)a3->f0x240_64;
        v5 = v1 - 1;
        v6 = 0xd8623c;
        for (;;) {
            v7 = v6 & v5;
            v8 = v4 + (uint64_t)v7 * 2832;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, u128(0x3131313131313131, 0x3131313131313131)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 176) != 0x6c311e31) goto continue_145584e8b;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v15 = (uint64_t)(v13 & 0xf) * 176 + ((uint64_t)v4 + (uint64_t)(v14 >> 4) * 2832);
                    v16 = v_fsub32x4(*(uint128_t *)(v15 + 48), *(uint128_u *)a2);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    v20 = as_f32(rsqrtss(as_u32(v19)));
                    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
                    if (f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 0.05f) {
                        return 0;
                    }
                    v2 = 0;
                    v3 = (struct s_145584dd0_33 *)(v15 + 16);
                    goto break_b10;
                continue_145584e8b:
                    v22 = (v12 - 1) & v12;
                    v12 = v22;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b10:
    if (*(int32_u *)&g_149097258 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149097258);
        if (*(uint32_u *)&g_149097258 == -1) {
            *(uint64_u *)&g_149097248 = 0x9e58b05690421429;
            *(uint64_u *)((void *)&g_149097248 + 8) = 0xba8368abae25cff0;
            sub_1455db934(&g_149097258);
        }
    }
    v23 = a3->f0x230_32;
    v24 = (void *)a5;
    v25 = v23 - 1;
    if (v23 != 0) {
        v26 = *(uint32_u *)&g_149097248;
        v27 = (void *)a3->f0x240_64;
        v28 = (uint8_t)v26 & 0x7f;
        v29 = v26 >> 7;
        for (;;) {
            v30 = v29 & v25;
            v31 = v27 + (uint64_t)v30 * 2832;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = v31 + 16;
                v35 = (uint16_t)v33;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(v34 + (uint64_t)v36 * 176) != v26) goto continue_145584f57;
                    v37 = (v30 << 4) | v36;
                    if (v37 == -1) {
                        v38 = 0;
                        v39 = 0;
                        v40 = 0;
                        goto break_b20;
                    }
                    v41 = (uint64_t)(v36 & 0xf) * 176 + ((uint64_t)(v37 >> 4) * 2832 + (uint64_t)v27);
                    if (*(uint8_t *)(v41 + 144) != 1) {
                        v40 = 0;
                        v38 = 0;
                        v39 = 0;
                        goto break_b20;
                    }
                    v40 = *(uint128_t *)(v41 + 96);
                    v38 = *(uint128_t *)(v41 + 112);
                    v39 = 1;
                    goto break_b20;
                continue_145584f57:
                    v42 = (v35 - 1) & v35;
                    v35 = v42;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) == 0) goto continue_145585316;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            break;
        continue_145585316:
            v29 = v30 + 1;
        }
    break_b20:
        v43 = *(uint32_u *)&g_14909724c;
        v44 = (uint8_t)v43 & 0x7f;
        v45 = v43 >> 7;
        for (;;) {
            v46 = v45 & v25;
            v47 = v27 + (uint64_t)v46 * 2832;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = v47 + 16;
                v51 = (uint16_t)v49;
                do {
                    v52 = ctz32(v51);
                    if (*(uint32_u *)(v50 + (uint64_t)v52 * 176) != v43) goto continue_145584fd4;
                    v53 = (v46 << 4) | v52;
                    if (v53 == -1) goto break_b26;
                    v54 = (uint64_t)(v52 & 0xf) * 176 + ((uint64_t)(v53 >> 4) * 2832 + (uint64_t)v27);
                    if (*(uint8_t *)(v54 + 144) != 1) goto break_b26;
                    v40 = v_fadd32x4(v40, *(uint128_u *)(v54 + 96));
                    v38 = v_fadd32x4(v38, *(uint128_u *)(v54 + 112));
                    v39 = v39 + 1;
                    goto break_b26;
                continue_145584fd4:
                    v55 = (v51 - 1) & v51;
                    v51 = v55;
                } while (v51 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    break_b26:
        v56 = *(uint32_u *)&g_149097250;
        v57 = (uint8_t)v56 & 0x7f;
        v58 = v56 >> 7;
        for (;;) {
            v59 = v58 & v25;
            v60 = v27 + (uint64_t)v59 * 2832;
            v61 = *(uint128_t *)v60;
            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v62 != 0) {
                v63 = v60 + 16;
                v64 = (uint16_t)v62;
                do {
                    v65 = ctz32(v64);
                    if (*(uint32_u *)(v63 + (uint64_t)v65 * 176) != v56) goto continue_145585047;
                    v66 = (v59 << 4) | v65;
                    if (v66 == -1) goto break_b32;
                    v67 = (uint64_t)(v65 & 0xf) * 176 + ((uint64_t)(v66 >> 4) * 2832 + (uint64_t)v27);
                    if (*(uint8_t *)(v67 + 144) != 1) goto break_b32;
                    v40 = v_fadd32x4(v40, *(uint128_u *)(v67 + 96));
                    v38 = v_fadd32x4(v38, *(uint128_u *)(v67 + 112));
                    v39 = v39 + 1;
                    goto break_b32;
                continue_145585047:
                    v68 = (v64 - 1) & v64;
                    v64 = v68;
                } while (v64 != 0);
            }
            if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
            v58 = v59 + 1;
        }
    break_b32:
        v69 = *(uint32_u *)&g_149097254;
        v70 = (uint8_t)v69 & 0x7f;
        v71 = v69 >> 7;
        for (;;) {
            v72 = v71 & v25;
            v73 = v27 + (uint64_t)v72 * 2832;
            v74 = *(uint128_t *)v73;
            v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v75 != 0) {
                v76 = v73 + 16;
                v77 = (uint16_t)v75;
                do {
                    v78 = ctz32(v77);
                    if (*(uint32_u *)(v76 + (uint64_t)v78 * 176) != v69) goto continue_1455850ba;
                    v79 = (v72 << 4) | v78;
                    if (v79 == -1) goto break_b38;
                    v80 = (uint64_t)(v78 & 0xf) * 176 + ((uint64_t)v27 + (uint64_t)(v79 >> 4) * 2832);
                    if (*(uint8_t *)(v80 + 144) != 1) goto break_b38;
                    v39 = v39 + 1;
                    v40 = v_fadd32x4(v40, *(uint128_u *)(v80 + 96));
                    v38 = v_fadd32x4(v38, *(uint128_u *)(v80 + 112));
                    goto break_b38;
                continue_1455850ba:
                    v81 = (v77 - 1) & v77;
                    v77 = v81;
                } while (v77 != 0);
            }
            if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
            v71 = v72 + 1;
        }
    break_b38:
        if (v39 > 2) {
            v82 = (uint128_t)as_u32((float)v39);
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = rcpps(v83);
            v85 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
            v86 = v_fmul32x4(v85, v38);
            *(uint128_t *)a4 = v_fmul32x4(v85, v40);
            *(uint128_t *)v24 = v86;
            goto L_b65;
        }
    }
    if (v2 != 0 || v3->f0x80_8 != 1) {
        return 0;
    }
    *(uint128_t *)a4 = *(uint128_t *)((void *)v3 + 80);
    *(uint128_t *)v24 = *(uint128_t *)((void *)v3 + 96);
    v86 = *(uint128_t *)v24;
L_b65:
    v87 = *(uint128_t *)(a1 + 96);
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
    v93 = rsqrtps(v92);
    v94 = v_shuffle32x4(v_fmul32x4(v86, v87), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v97 = v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v98 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97);
    v99 = rsqrtps(v98);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98);
    v101 = v_fmul32x4(v96, v96);
    v102 = v_fmuladd32x4(v_fmul32x4(v101, v101), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v103 = v_select32x4(v96, v_fmuladd32x4(v_fneg32x4(v102), v100, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v100, v102));
    v104 = as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < -0.6981317f), 0, 32), u128(0xbf32b8c2bf32b8c2, 0xbf32b8c2bf32b8c2), insert128(0x3f32b8c2, as_u32(f32_min_x86(0.6981317f, as_f32((uint32_t)v103))), 0, 32)));
    v105 = (uint128_t)as_u32(v104 * 0.5f);
    v106 = (uint128_t)as_u32(v104 * 0.31830987f);
    v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
    v108 = v_ftosi_rtz32x4(v_fadd32x4((v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v107));
    v109 = v_sitof32x4(v108);
    v110 = v_fmuladd32x4(v109, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v109, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v105, v105, 0, 0, 0, 0)));
    v111 = v_fmul32x4(v110, v110);
    v112 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v113 = v_fmuladd32x4(v111, v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v114 = v_fmuladd32x4(v_fmul32x4(v111, v110), v_fmuladd32x4(v111, v_fmuladd32x4(v111, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v110);
    v115 = v108 & u128(0x100000001, 0x100000001);
    v116 = v_select32x4(v_eq32x4(v115, 0), v114, v113);
    v117 = v_select32x4(v_sub32x4(0, v115), v114, v113);
    v118 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v119 = v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v112);
    v120 = v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v86, v86, 1, 2, 4, 7), v119);
    v121 = v_select32x4(v_eq32x4(v_sub32x4(v108, v_eq32x4(v119, v119)) & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
    v122 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v108 & u128(0x200000002, 0x200000002), 0), v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v124) & v_fmul32x4(rsqrtps(v124), v120)), v121, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
    v127 = v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7));
    v128 = v_fmuladd32x4(v127, v112, v_fmul32x4(v118, v126));
    v129 = v_fadd32x4(v128, v128);
    v130 = v_fadd32x4(v_fmuladd32x4(v129, v_shuffle32x4(v121, v121, 3, 3, 7, 7), v87), v_fmuladd32x4(v127, v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 0, 5, 7), v126)));
    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = rsqrtps(v133);
    v135 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v133), v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134)), 0x3f800000);
    *(uint128_t *)v24 = v135;
    local_d8 = *(uint128_t *)a2;
    local_e8 = *(uint128_t *)a4;
    local_108 = v87;
    local_f8 = v135;
    sub_140bb07b0(&local_c8, &local_e8, &local_f8, &local_d8, &local_108);
    *(uint128_t *)a4 = local_c8;
    return ((uint64_t)&local_c8 & 0xffffffffffffff00) | 1;
}
