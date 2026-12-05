#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408a6810.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140176410.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403485d0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1408a62f0.h"
#include "unsorted/1408a7450.h"
#include "unsorted/143d68660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145058700.h"
#include "unsorted/145148c90.h"
#include "unsorted/1452007c0.h"
#include "unsorted/14525a2b0.h"
#include "unsorted/1456abf80.h"

int32_t sub_1408a6810(struct s_1408a6810_0 *a1)
{
    struct s_1408a6810_32 *v1;
    struct s_1408a6810_33 *v2;
    struct s_1408a6810_34 *v3;
    uint32_t v4, v8, v20, v33, v35, v76, v95, v127, v131;
    uint8_t v5, v42;
    struct s_1408a6810_35 *v6;
    uint64_t v7, v9, v12, v16, v36, v37, v69, v77, v88, v89, v96, v108, v109, v125, v126, v128, v132,
        v133;
    int32_t v10, v67, v86;
    uint128_t v11, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v71, v72,
        v73, v74, v75, v78, v80, v81, v82, v83, v84, v90, v91, v92, v93, v94, v97, v99, v100, v101, v102,
        v103, v107, v110, v112, v113, v114, v115, v116, v119, v120, v121, v124, v134, v136, v137, v138,
        v139, v141;
    void *v17, *v41, *v70, *v85, *v104, *v105, *v130, *v135, *v140, *v142;
    struct s_1408a6810_39 *v18;
    float v19, v38, v40, v43, v62, v64, v106, v118, v122, v123;
    struct s_1408a6810_36 *v34, *v79, *v98, *v111, *v117, *v129;
    struct s_1408a6810_43 *v39;
    struct s_1408a6810_42 *v65;
    struct s_1408a6810_41 *v66;
    int64_t v68, v87;
    uint32_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_1408a6810_32 *)sub_14525a3b0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1408a6810_33 *)sub_145200810(v1->f0x28_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1408a6810_34 *)sub_1408a62f0(v2->f0x4_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x40_32;
    if (v4 - 1 > 2) {
        if (v4 != 4) {
            if (v4 != 0) {
                v5 = 0;
                v6 = NULL;
            } else {
                v6 = (struct s_1408a6810_35 *)1;
                v5 = 1;
            }
        } else {
            v6 = (struct s_1408a6810_35 *)6;
            v5 = 1;
        }
    } else {
        v6 = (struct s_1408a6810_35 *)2;
        v5 = 1;
    }
    if (a1->f0x1e4_32 != 0) {
        sub_140348730(a1);
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e4_32 != 0);
    }
    v7 = a1->f0x1e8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x1e8_64 = 0;
    a1->f0x1e0_32 = 0;
    if (v5 == 0) {
        v8 = 0;
    } else {
        sub_1456ac090((void *)a1 + 480, (uint32_t)(uint64_t)v6);
        v8 = a1->f0x1e0_32;
    }
    if (a1->f0x1e4_32 < (uint32_t)(uint64_t)v6 && v8 < (uint32_t)(uint64_t)v6) {
        sub_1456ac090((void *)a1 + 480, (uint32_t)(uint64_t)v6);
    }
    a1->f0x1e4_32 = (uint32_t)(uint64_t)v6;
    v6 = (struct s_1408a6810_35 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1408a7450(v6, &local_1f8, &local_208);
    if (v4 == 4) {
        if (v6->f0xfa_8 != 1) {
            return 0;
        }
        v9 = sub_145148c90(v6->f0x9c_32);
        local_248 = v9;
        if (v9 == 0) {
            return 0;
        }
        v10 = *(uint32_u *)(local_248 + 484);
        local_238 = a1->f0x1e8_64;
        sub_1402ca140(local_168, v6);
        local_240 = v10;
        if (v10 < 1) {
            v11 = 0;
        } else {
            v12 = local_238;
            v13 = *(uint128_t *)&local_168[48];
            local_230 = v12 + 191;
            local_220 = v12 + 575;
            local_228 = v12 + 479;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
            v16 = 0;
            v11 = 0;
            do {
                v17 = (void *)(*(uint64_u *)(local_248 + 488) + v16 * 72);
                v18 = *(ptr_u *)(v17 + 8);
                v19 = v18->f0x0_f32;
                sub_1403b9d00(local_1e8, local_168, v17);
                v20 = v18->f0x7c_32;
                if (v20 == 3) {
                    v21 = *(uint128_t *)&local_1e8[48];
                    v22 = *(uint128_t *)((void *)v6 + 112);
                    v23 = *(uint128_t *)((void *)v6 + 80);
                    v24 = *(uint128_t *)((void *)v6 + 96);
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v26 = *(uint128_t *)((void *)v6 + 64);
                    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v28 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
                    v29 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v21), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v22)));
                    v30 = v_shuffle32x4(v23, 0, 0, 4, 1, 5);
                    v31 = (uint32_t)v29;
                    v32 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v23, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v30, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v28, v30, 0, 4, 1, 5))));
                    if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
                        v33 = a1->f0x1e4_32;
                        if (v33 == 0) goto continue_b53;
                        v34 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
                        v35 = 0xfffffffe;
                        v36 = 0;
                        do {
                            if (v35 >= 4) {
                                v37 = (uint64_t)v34 + v36 + 16;
                                *(float_u *)v37 = 0.5f * (as_f32((uint32_t)v32) + *(float_u *)v37);
                            }
                            v36 = v36 + 96;
                            v35 = v35 + 1;
                        } while (((uint64_t)v33 << 5) + ((uint64_t)v33 << 6) != v36);
                        goto continue_b53;
                    }
                    v38 = v19 + v19;
                    v39 = (struct s_1408a6810_43 *)local_238;
                    v40 = 0.25f * (v18->f0x8_f32 + v18->f0x4_f32);
                    *(uint128_t *)((void *)v39 + 16) = v_fadd32x4(v_shuffle32x4(v32, insert128(0x3e800000, as_u32(v40 - v38), 0, 32), -1, 4, -1, -1), v32);
                    *(uint128_t *)((void *)v39 + 112) = v_fadd32x4(v_shuffle32x4(v32, (uint128_t)as_u32(v38 - v40), -1, 4, -1, -1), v32);
                    v39->f0x0_f32 = v38;
                    v39->f0x60_f32 = v38;
                    v39->f0x5d_16 = 0;
                    v39->f0xbd_16 = 0;
                    v41 = (void *)local_230;
                    v39->f0x5f_8 = 0;
                    v11 = (uint128_t)as_u32(v38);
                } else {
                    if (v20 != 0) goto continue_b53;
                    v42 = *(uint8_t *)(*(uint64_u *)v17 + 32);
                    if (v42 != 0) {
                        v43 = as_f32(as_u32(v19) ^ 0x80000000);
                    } else {
                        v43 = v19;
                    }
                    v44 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v45 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), *(uint128_u *)local_1e8);
                    v46 = *(uint128_t *)((void *)v6 + 112);
                    v47 = *(uint128_t *)((void *)v6 + 96);
                    v48 = *(uint128_t *)((void *)v6 + 80);
                    v49 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
                    v50 = *(uint128_t *)((void *)v6 + 64);
                    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v46);
                    v53 = v_shuffle32x4(v50, v47, 0, 4, 1, 5);
                    v54 = v_shuffle32x4(v53, v49, 0, 4, 1, 5);
                    v55 = v_shuffle32x4(v_shuffle32x4(v50, v47, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v56 = v_shuffle32x4(v53, v49, 2, 6, 3, 7);
                    v57 = v_fsub32x4(v_fmuladd32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44), v15), v52);
                    v58 = v_fsub32x4(v_fadd32x4(v15, v45), v52);
                    v59 = (uint32_t)v57;
                    v60 = v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v54)));
                    v61 = (uint32_t)v58;
                    v62 = v19 * 0.125f;
                    v63 = v_fmuladd32x4(v55, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v54)));
                    v64 = v19 * 0.25f;
                    if (v42 != 1) {
                        v65 = (struct s_1408a6810_42 *)local_238;
                        *(uint128_t *)((void *)v65 + 304) = v60;
                        v65->f0x120_f32 = v64;
                        v65->f0x17d_16 = 1;
                        v65->f0x17f_8 = 0;
                        *(uint128_t *)((void *)v65 + 496) = v63;
                        v65->f0x1e0_f32 = v62;
                        v65->f0x23d_16 = 257;
                        v41 = (void *)local_220;
                    } else {
                        v66 = (struct s_1408a6810_41 *)local_238;
                        *(uint128_t *)((void *)v66 + 208) = v60;
                        v66->f0xc0_f32 = v64;
                        v66->f0x11d_16 = 1;
                        v66->f0x11f_8 = 0;
                        *(uint128_t *)((void *)v66 + 400) = v63;
                        v66->f0x180_f32 = v62;
                        v66->f0x1dd_16 = 257;
                        v41 = (void *)local_228;
                    }
                }
                *(uint8_t *)v41 = 0;
            continue_b53:
                v16 = v16 + 1;
            } while (v16 != local_240);
        }
        if (v3->f0x64_f32 > 0.0f) {
            v67 = *(uint32_u *)(local_248 + 548);
            local_240 = v67;
            if (v67 >= 1) {
                local_240 = local_240 << 5;
                v68 = 0;
                v69 = 0;
                do {
                    if (v68 >= *(int32_u *)(local_248 + 548)) goto continue_b68;
                    v70 = *(ptr_u *)(local_248 + 552);
                    if (v70 == NULL) goto continue_b68;
                    sub_1402ca140(local_128, v6);
                    local_218 = *(uint128_t *)(v70 + v69);
                    sub_1403bc1c0(local_1e8, local_128, &local_218, 0.0f);
                    v71 = *(uint128_t *)&local_1e8[48];
                    v72 = *(uint128_t *)((void *)v6 + 64);
                    v73 = *(uint128_t *)((void *)v6 + 80);
                    v74 = *(uint128_t *)((void *)v6 + 96);
                    v75 = *(uint128_t *)((void *)v6 + 112);
                    v76 = a1->f0x1e4_32;
                    if (v76 == a1->f0x1e0_32) {
                        sub_1456ac090((void *)a1 + 480, (v76 < 2 ? 1 : v76 >> 1) + v76);
                        v77 = a1->f0x1e4_32;
                    } else {
                        v77 = v76;
                    }
                    v78 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                    v79 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
                    a1->f0x1e4_32 = v77 + 1;
                    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v82 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v71), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v81, v81, 1, 3), v_fneg32x4(v75)));
                    v83 = v_shuffle32x4(v72, v74, 0, 4, 1, 5);
                    v84 = (uint32_t)v82;
                    v85 = (void *)v79 + (uint64_t)(uint32_t)v77 * 96;
                    *(uint128_t *)(v85 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v74, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v83, v78, 2, 6, 3, 7), v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v83, v78, 0, 4, 1, 5))));
                    *(uint32_u *)v85 = v3->f0x64_32;
                    *(uint16_u *)(v85 + 93) = 1;
                    *(uint8_t *)(v85 + 95) = 0;
                continue_b68:
                    v69 = v69 + 32;
                    v68 = v68 + 1;
                } while (local_240 != v69);
            }
            v86 = *(uint32_u *)(local_248 + 516);
            if (v86 >= 1) {
                local_240 = ((int64_t)v86 << 4) + ((int64_t)v86 << 7);
                v87 = 0;
                v88 = 0;
                do {
                    if (v87 >= *(int32_u *)(local_248 + 516)) goto continue_b77;
                    v89 = *(uint64_u *)(local_248 + 520);
                    if (v89 == 0) goto continue_b77;
                    sub_1402ca140(local_128, v6);
                    sub_145058700(local_1e8, local_128, v89 + v88, 0.0f);
                    v90 = *(uint128_t *)&local_1e8[48];
                    v91 = *(uint128_t *)((void *)v6 + 64);
                    v92 = *(uint128_t *)((void *)v6 + 80);
                    v93 = *(uint128_t *)((void *)v6 + 96);
                    v94 = *(uint128_t *)((void *)v6 + 112);
                    v95 = a1->f0x1e4_32;
                    if (v95 == a1->f0x1e0_32) {
                        sub_1456ac090((void *)a1 + 480, (v95 < 2 ? 1 : v95 >> 1) + v95);
                        v96 = a1->f0x1e4_32;
                    } else {
                        v96 = v95;
                    }
                    v97 = v_shuffle32x4(v92, 0, 0, 4, 1, 5);
                    v98 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
                    a1->f0x1e4_32 = v96 + 1;
                    v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v101 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v90), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v100, v100, 1, 3), v_fneg32x4(v94)));
                    v102 = v_shuffle32x4(v91, v93, 0, 4, 1, 5);
                    v103 = (uint32_t)v101;
                    v104 = (void *)v98 + (uint64_t)(uint32_t)v96 * 96;
                    *(uint128_t *)(v104 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v91, v93, 2, 6, 3, 7), v_shuffle32x4(v92, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v102, v97, 2, 6, 3, 7), v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v102, v97, 0, 4, 1, 5))));
                    *(uint32_u *)v104 = v3->f0x64_32;
                    *(uint16_u *)(v104 + 93) = 1;
                    *(uint8_t *)(v104 + 95) = 0;
                continue_b77:
                    v88 = v88 + 144;
                    v87 = v87 + 1;
                } while (local_240 != v88);
            }
        }
        v105 = (void *)local_238;
        v106 = v3->f0x5c_f32;
        local_178 = *(uint128_t *)(v105 + 112);
        v107 = *(uint128_t *)(v105 + 16);
        local_258 = as_u32(v106 + v106);
        local_188 = v107;
        v108 = (uint64_t)&local_188;
        v109 = (uint64_t)&local_178;
        sub_143d699e0(a1, v108, v109, v11, local_258);
    } else {
        v110 = v_fmul32x4(v_fsub32x4(local_208, local_1f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v4 == 0) {
            v111 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            v112 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            *(uint128_t *)((void *)v111 + 16) = 0;
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            v111->f0x0_32 = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114)) >> 96);
            v111->f0x5d_16 = 0;
            v111->f0x5f_8 = 0;
        } else {
            v116 = v_shuffle32x4(v110, v110, 1, 1, 3, 3);
            v117 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            v118 = f32_max_x86(as_f32((uint32_t)v110), as_f32((uint32_t)v_shuffle64x2(v110, v110, 1, 2)));
            v119 = insert128(v116, as_u32(as_f32((uint32_t)v116) - v118), 0, 32);
            v120 = v_shuffle32x4(v119, v119, -1, 4, -1, -1);
            v121 = v_shuffle32x4(v120, insert128(v110, as_u32(v118 - as_f32((uint32_t)v116)), 0, 32), -1, 4, -1, -1);
            *(uint128_t *)((void *)v117 + 16) = v120;
            v117->f0x0_f32 = v118;
            *(uint128_t *)((void *)v117 + 112) = v121;
            v117->f0x60_f32 = v118;
            v117->f0xbd_16 = 0;
            v117->f0x5d_16 = 0;
            v117->f0xbf_8 = 0;
            v117->f0x5f_8 = 0;
            if (v4 != 2) {
                v122 = (1.0f - v3->f0x5c_f32) * v118;
                if (v4 == 3) {
                    v123 = v122 + v118;
                    if ((int32_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v116), 2.0f, -v123) / v123) < 2) goto L_b28;
                }
                if (v4 != 3) goto L_b20;
                local_258 = as_u32(v122);
                local_198 = v121;
                local_1a8 = v120;
                v124 = insert128(v110, as_u32(v118), 0, 32);
                v125 = (uint64_t)&local_1a8;
                v126 = (uint64_t)&local_198;
                sub_143d699e0(a1, v125, v126, v124, local_258);
                goto L_b20;
            }
        L_b28:
            v127 = a1->f0x1e4_32;
            if (v127 == a1->f0x1e0_32) {
                sub_1456ac090((void *)a1 + 480, (v127 > 1 ? v127 >> 1 : 1) + v127);
                v128 = a1->f0x1e4_32;
            } else {
                v128 = v127;
            }
            v129 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v128 + 1;
            v130 = (void *)v129 + (uint64_t)(uint32_t)v128 * 96;
            *(uint128_t *)(v130 + 16) = 0;
            *(float_u *)v130 = v118;
            *(uint16_u *)(v130 + 93) = 0;
            *(uint8_t *)(v130 + 95) = 0;
        }
    }
L_b20:
    v131 = a1->f0x1e4_32;
    if (v131 != 0) {
        v132 = a1->f0x1e8_64 + 92;
        v133 = 0;
        do {
            v134 = *(uint128_t *)((void *)v6 + 112);
            v135 = (void *)(v132 + v133);
            v136 = *(uint32_u *)(v135 - 76);
            v137 = *(uint32_u *)(v135 - 72);
            v138 = *(uint32_u *)(v135 - 68);
            v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v140 = v135 - 60;
            v141 = v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 96), v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 80), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 64), v_fmuladd32x4(v_shuffle64x2(v139, v139, 1, 3), 0x4200000042000000, v134))));
            *(uint128_t *)(v135 - 44) = *(uint128_t *)v140;
            *(uint128_t *)v140 = v141;
            v142 = v135 - 4;
            *(uint32_u *)(v135 - 8) = *(uint32_u *)v142;
            *(uint32_u *)v142 = (uint32_t)(v141 >> 64);
            *(uint8_t *)v135 = 0;
            *(uint128_t *)(v135 - 28) = 0;
            *(uint32_u *)(v135 - 12) = 0;
            v133 = v133 + 96;
        } while (((uint64_t)v131 << 5) + ((uint64_t)v131 << 6) != v133);
    }
    sub_140348730(a1);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e4_32 != 0);
}
