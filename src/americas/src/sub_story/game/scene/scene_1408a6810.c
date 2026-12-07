#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403485d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"

int32_t sub_1408a6810(struct s_1408a6810_0 *a1)
{
    struct s_1408a6810_32 *v1;
    struct s_1408a6810_33 *v2;
    struct s_1408a6810_34 *v3;
    uint32_t v4, v8, v20, v33, v36, v77, v97, v129, v133;
    uint8_t v5, v43;
    struct s_1408a6810_35 *v6;
    uint64_t v7, v9, v12, v16, v35, v37, v38, v70, v78, v89, v90, v98, v110, v111, v127, v128, v130, v134,
        v135, v136;
    int32_t v10, v68, v87;
    uint128_t v11, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v72, v73,
        v74, v75, v76, v79, v81, v82, v83, v84, v85, v92, v93, v94, v95, v96, v99, v101, v102, v103, v104,
        v105, v109, v112, v114, v115, v116, v117, v118, v121, v122, v123, v124, v137, v139, v140, v141,
        v142, v144;
    void *v17, *v42, *v71, *v86, *v91, *v106, *v107, *v132, *v138, *v143, *v145;
    struct s_1408a6810_39 *v18;
    float v19, v39, v41, v44, v63, v65, v108, v120, v125, v126;
    struct s_1408a6810_36 *v34, *v80, *v100, *v113, *v119, *v131;
    struct s_1408a6810_43 *v40;
    struct s_1408a6810_42 *v66;
    struct s_1408a6810_41 *v67;
    int64_t v69, v88;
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
                        v35 = ((uint64_t)v33 << 5) + ((uint64_t)v33 << 6);
                        v36 = 0xfffffffe;
                        v37 = 0;
                        do {
                            if (v36 >= 4) {
                                v38 = (uint64_t)v34 + v37 + 16;
                                *(float_u *)v38 = 0.5f * (as_f32((uint32_t)v32) + *(float_u *)v38);
                            }
                            v37 = v37 + 96;
                            v36 = v36 + 1;
                        } while (v35 != v37);
                        goto continue_b53;
                    }
                    v39 = v19 + v19;
                    v40 = (struct s_1408a6810_43 *)local_238;
                    v41 = 0.25f * (v18->f0x8_f32 + v18->f0x4_f32);
                    *(uint128_t *)((void *)v40 + 16) = v_fadd32x4(v_shuffle32x4(v32, insert128(0x3e800000, as_u32(v41 - v39), 0, 32), -1, 4, -1, -1), v32);
                    *(uint128_t *)((void *)v40 + 112) = v_fadd32x4(v_shuffle32x4(v32, (uint128_t)as_u32(v39 - v41), -1, 4, -1, -1), v32);
                    v40->f0x0_f32 = v39;
                    v40->f0x60_f32 = v39;
                    v40->f0x5d_16 = 0;
                    v40->f0xbd_16 = 0;
                    v42 = (void *)local_230;
                    v40->f0x5f_8 = 0;
                    v11 = (uint128_t)as_u32(v39);
                } else {
                    if (v20 != 0) goto continue_b53;
                    v43 = *(uint8_t *)(*(uint64_u *)v17 + 32);
                    if (v43 != 0) {
                        v44 = as_f32(as_u32(v19) ^ 0x80000000);
                    } else {
                        v44 = v19;
                    }
                    v45 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v46 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), *(uint128_u *)local_1e8);
                    v47 = *(uint128_t *)((void *)v6 + 112);
                    v48 = *(uint128_t *)((void *)v6 + 96);
                    v49 = *(uint128_t *)((void *)v6 + 80);
                    v50 = v_shuffle32x4(v49, 0, 0, 4, 1, 5);
                    v51 = *(uint128_t *)((void *)v6 + 64);
                    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v47);
                    v54 = v_shuffle32x4(v51, v48, 0, 4, 1, 5);
                    v55 = v_shuffle32x4(v54, v50, 0, 4, 1, 5);
                    v56 = v_shuffle32x4(v_shuffle32x4(v51, v48, 2, 6, 3, 7), v_shuffle32x4(v49, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v57 = v_shuffle32x4(v54, v50, 2, 6, 3, 7);
                    v58 = v_fsub32x4(v_fmuladd32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v15), v53);
                    v59 = v_fsub32x4(v_fadd32x4(v15, v46), v53);
                    v60 = (uint32_t)v58;
                    v61 = v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v55)));
                    v62 = (uint32_t)v59;
                    v63 = v19 * 0.125f;
                    v64 = v_fmuladd32x4(v56, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v55)));
                    v65 = v19 * 0.25f;
                    if (v43 != 1) {
                        v66 = (struct s_1408a6810_42 *)local_238;
                        *(uint128_t *)((void *)v66 + 304) = v61;
                        v66->f0x120_f32 = v65;
                        v66->f0x17d_16 = 1;
                        v66->f0x17f_8 = 0;
                        *(uint128_t *)((void *)v66 + 496) = v64;
                        v66->f0x1e0_f32 = v63;
                        v66->f0x23d_16 = 257;
                        v42 = (void *)local_220;
                    } else {
                        v67 = (struct s_1408a6810_41 *)local_238;
                        *(uint128_t *)((void *)v67 + 208) = v61;
                        v67->f0xc0_f32 = v65;
                        v67->f0x11d_16 = 1;
                        v67->f0x11f_8 = 0;
                        *(uint128_t *)((void *)v67 + 400) = v64;
                        v67->f0x180_f32 = v63;
                        v67->f0x1dd_16 = 257;
                        v42 = (void *)local_228;
                    }
                }
                *(uint8_t *)v42 = 0;
            continue_b53:
                v16 = v16 + 1;
            } while (v16 != local_240);
        }
        if (v3->f0x64_f32 > 0.0f) {
            v68 = *(uint32_u *)(local_248 + 548);
            local_240 = v68;
            if (v68 >= 1) {
                local_240 = local_240 << 5;
                v69 = 0;
                v70 = 0;
                do {
                    if (v69 >= *(int32_u *)(local_248 + 548)) goto continue_b68;
                    v71 = *(ptr_u *)(local_248 + 552);
                    if (v71 == NULL) goto continue_b68;
                    sub_1402ca140(local_128, v6);
                    local_218 = *(uint128_t *)(v71 + v70);
                    sub_1403bc1c0(local_1e8, local_128, &local_218, 0.0f);
                    v72 = *(uint128_t *)&local_1e8[48];
                    v73 = *(uint128_t *)((void *)v6 + 64);
                    v74 = *(uint128_t *)((void *)v6 + 80);
                    v75 = *(uint128_t *)((void *)v6 + 96);
                    v76 = *(uint128_t *)((void *)v6 + 112);
                    v77 = a1->f0x1e4_32;
                    if (v77 == a1->f0x1e0_32) {
                        sub_1456ac090((void *)a1 + 480, (v77 < 2 ? 1 : v77 >> 1) + v77);
                        v78 = a1->f0x1e4_32;
                    } else {
                        v78 = v77;
                    }
                    v79 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
                    v80 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
                    a1->f0x1e4_32 = v78 + 1;
                    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v83 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v72), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v82, v82, 1, 3), v_fneg32x4(v76)));
                    v84 = v_shuffle32x4(v73, v75, 0, 4, 1, 5);
                    v85 = (uint32_t)v83;
                    v86 = (void *)v80 + (uint64_t)(uint32_t)v78 * 96;
                    *(uint128_t *)(v86 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v73, v75, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v84, v79, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v79, 0, 4, 1, 5))));
                    *(uint32_u *)v86 = v3->f0x64_32;
                    *(uint16_u *)(v86 + 93) = 1;
                    *(uint8_t *)(v86 + 95) = 0;
                continue_b68:
                    v70 = v70 + 32;
                    v69 = v69 + 1;
                } while (local_240 != v70);
            }
            v87 = *(uint32_u *)(local_248 + 516);
            if (v87 >= 1) {
                local_240 = ((int64_t)v87 << 4) + ((int64_t)v87 << 7);
                v88 = 0;
                v89 = 0;
                do {
                    if (v88 >= *(int32_u *)(local_248 + 516)) goto continue_b77;
                    v90 = *(uint64_u *)(local_248 + 520);
                    if (v90 == 0) goto continue_b77;
                    v91 = (void *)(v90 + v89);
                    sub_1402ca140(local_128, v6);
                    sub_145058700(local_1e8, local_128, v91, 0.0f);
                    v92 = *(uint128_t *)&local_1e8[48];
                    v93 = *(uint128_t *)((void *)v6 + 64);
                    v94 = *(uint128_t *)((void *)v6 + 80);
                    v95 = *(uint128_t *)((void *)v6 + 96);
                    v96 = *(uint128_t *)((void *)v6 + 112);
                    v97 = a1->f0x1e4_32;
                    if (v97 == a1->f0x1e0_32) {
                        sub_1456ac090((void *)a1 + 480, (v97 < 2 ? 1 : v97 >> 1) + v97);
                        v98 = a1->f0x1e4_32;
                    } else {
                        v98 = v97;
                    }
                    v99 = v_shuffle32x4(v94, 0, 0, 4, 1, 5);
                    v100 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
                    a1->f0x1e4_32 = v98 + 1;
                    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v103 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v101, v101, 1, 3), v92), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v102, v102, 1, 3), v_fneg32x4(v96)));
                    v104 = v_shuffle32x4(v93, v95, 0, 4, 1, 5);
                    v105 = (uint32_t)v103;
                    v106 = (void *)v100 + (uint64_t)(uint32_t)v98 * 96;
                    *(uint128_t *)(v106 + 16) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v93, v95, 2, 6, 3, 7), v_shuffle32x4(v94, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v104, v99, 2, 6, 3, 7), v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v104, v99, 0, 4, 1, 5))));
                    *(uint32_u *)v106 = v3->f0x64_32;
                    *(uint16_u *)(v106 + 93) = 1;
                    *(uint8_t *)(v106 + 95) = 0;
                continue_b77:
                    v89 = v89 + 144;
                    v88 = v88 + 1;
                } while (local_240 != v89);
            }
        }
        v107 = (void *)local_238;
        v108 = v3->f0x5c_f32;
        local_178 = *(uint128_t *)(v107 + 112);
        v109 = *(uint128_t *)(v107 + 16);
        local_258 = as_u32(v108 + v108);
        local_188 = v109;
        v110 = (uint64_t)&local_188;
        v111 = (uint64_t)&local_178;
        sub_143d699e0(a1, v110, v111, v11, local_258);
    } else {
        v112 = v_fmul32x4(v_fsub32x4(local_208, local_1f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v4 == 0) {
            v113 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            *(uint128_t *)((void *)v113 + 16) = 0;
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v113->f0x0_32 = (uint32_t)((v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116)) >> 96);
            v113->f0x5d_16 = 0;
            v113->f0x5f_8 = 0;
        } else {
            v118 = v_shuffle32x4(v112, v112, 1, 1, 3, 3);
            v119 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            v120 = f32_max_x86(as_f32((uint32_t)v112), as_f32((uint32_t)v_shuffle64x2(v112, v112, 1, 2)));
            v121 = insert128(v112, as_u32(v120), 0, 32);
            v122 = insert128(v118, as_u32(as_f32((uint32_t)v118) - v120), 0, 32);
            v123 = v_shuffle32x4(v122, v122, -1, 4, -1, -1);
            v124 = v_shuffle32x4(v123, insert128(v112, as_u32(v120 - as_f32((uint32_t)v118)), 0, 32), -1, 4, -1, -1);
            *(uint128_t *)((void *)v119 + 16) = v123;
            v119->f0x0_f32 = v120;
            *(uint128_t *)((void *)v119 + 112) = v124;
            v119->f0x60_f32 = v120;
            v119->f0xbd_16 = 0;
            v119->f0x5d_16 = 0;
            v119->f0xbf_8 = 0;
            v119->f0x5f_8 = 0;
            if (v4 != 2) {
                v125 = (1.0f - v3->f0x5c_f32) * v120;
                if (v4 == 3) {
                    v126 = v125 + v120;
                    if ((int32_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v118), 2.0f, -v126) / v126) < 2) goto L_b28;
                }
                if (v4 != 3) goto L_b20;
                local_258 = as_u32(v125);
                local_198 = v124;
                local_1a8 = v123;
                v127 = (uint64_t)&local_1a8;
                v128 = (uint64_t)&local_198;
                sub_143d699e0(a1, v127, v128, v121, local_258);
                goto L_b20;
            }
        L_b28:
            v129 = a1->f0x1e4_32;
            if (v129 == a1->f0x1e0_32) {
                sub_1456ac090((void *)a1 + 480, (v129 > 1 ? v129 >> 1 : 1) + v129);
                v130 = a1->f0x1e4_32;
            } else {
                v130 = v129;
            }
            v131 = (struct s_1408a6810_36 *)a1->f0x1e8_64;
            a1->f0x1e4_32 = v130 + 1;
            v132 = (void *)v131 + (uint64_t)(uint32_t)v130 * 96;
            *(uint128_t *)(v132 + 16) = 0;
            *(float_u *)v132 = v120;
            *(uint16_u *)(v132 + 93) = 0;
            *(uint8_t *)(v132 + 95) = 0;
        }
    }
L_b20:
    v133 = a1->f0x1e4_32;
    if (v133 != 0) {
        v134 = ((uint64_t)v133 << 5) + ((uint64_t)v133 << 6);
        v135 = a1->f0x1e8_64 + 92;
        v136 = 0;
        do {
            v137 = *(uint128_t *)((void *)v6 + 112);
            v138 = (void *)(v135 + v136);
            v139 = *(uint32_u *)(v138 - 76);
            v140 = *(uint32_u *)(v138 - 72);
            v141 = *(uint32_u *)(v138 - 68);
            v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v143 = v138 - 60;
            v144 = v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 96), v_fmuladd32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 80), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 64), v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v137))));
            *(uint128_t *)(v138 - 44) = *(uint128_t *)v143;
            *(uint128_t *)v143 = v144;
            v145 = v138 - 4;
            *(uint32_u *)(v138 - 8) = *(uint32_u *)v145;
            *(uint32_u *)v145 = (uint32_t)(v144 >> 64);
            *(uint8_t *)v138 = 0;
            *(uint128_t *)(v138 - 28) = 0;
            *(uint32_u *)(v138 - 12) = 0;
            v136 = v136 + 96;
        } while (v134 != v136);
    }
    sub_140348730(a1);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e4_32 != 0);
}
