#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/scene/scene_144a24080.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/peds/peds_145a73360.h"
#include "americas/src/sub_story/game/peds/peds_145a73540.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"

void sub_14322ae00(struct s_14322ae00_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    uint64_t r12;
    struct s_14322ae00_32 *v1;
    uint32_t v2, v3, v7, v44, v46, v49, v51, v52, v57, v62, v73, v80;
    void *v4, *v9, *v14, *v41, *v42, *v45, *v53, *v54, *v55, *v56, *v61, *v64, *v65, *v66, *v68, *v70,
        *v106, *v107, *v108;
    struct s_14322ae00_33 *v5, *v74;
    float v6;
    uint8_t v8;
    uint128_t v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v75, v76, v77, v79, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105;
    uint64_t v13, v47, v48, v58, v60, v63, v69, v78;
    struct s_1450cb0e0_0 *v43;
    struct s_14322ae00_35 *v50;
    struct s_1450cb0e0_0 *v59;
    struct s_1450caf90_0 *v67;
    struct s_1450caf90_0 *v71;
    struct s_1450cb0e0_0 *v72;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149a631f0;
    v2 = a2 >> 8;
    if (v2 >= v1->f0xc_32) {
        return;
    }
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (v3 >> 24 != (a2 & 0x7f)) {
        return;
    }
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if (((v3 ^ (a2 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    v5 = v4 + v2 * v1->f0x8_32;
    *(ptr_u *)local_158 = v5;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x38e933fa)   == 0) {
        return;
    }
    v6 = as_f32(a5);
    v7 = a9;
    if (a6 == 0) {
        v8 = a10;
        sub_1457f34b0(v5);
        if (*(uint64_u *)((void *)v5 + 600) == 0) {
            if (v8 != 0) {
                v9 = (void *)v5 + 196;
                *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
            }
            v10 = *(uint128_t *)a3;
            v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
            v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
            *(uint128_t *)((void *)v5 + 80) = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
        }
        if (*(uint32_u *)((void *)v5 + 824) == 3 && *(uint64_u *)((void *)v5 + 800) == 0) {
            if (v8 != 0) {
                v14 = (void *)v5 + 196;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            }
            v15 = *(uint128_t *)a4;
            local_108 = 0;
            local_f8 = v15;
            sub_141b3aea0(local_148, &local_f8, v7, &local_108);
            v16 = *(uint128_t *)&local_148[16];
            v17 = *(uint128_t *)&local_148[32];
            v18 = *(uint128_t *)local_148;
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            v30 = rsqrtps(v24);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v18);
            v32 = rsqrtps(v23);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v16);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v17);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v34, v31), 0, 0, 1, 2, 7);
            v37 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v29) & v_eq32x4(v29, v29)) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            *(uint128_t *)((void *)v5 + 32) = v18;
                            v41 = (void *)v5 + 48;
                            *(uint128_t *)v41 = v_shuffle32x4(v16, *(uint128_u *)v41, 0, 1, 2, 7);
                            v42 = (void *)v5 + 64;
                            *(uint128_t *)v42 = v_shuffle32x4(v17, *(uint128_u *)v42, 0, 1, 2, 7);
                        }
                    }
                }
            }
        }
        if (v6 >= 1.0f) {
            if (130.0f >= v6) {
                v5->f0x70_f32 = v6;
                return;
            }
        }
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
        v5->f0x70_f32 = v6;
        return;
    }
    local_168 = (uint64_t)v5;
    sub_1450caf90(v5, &local_168);
    v43 = (struct s_1450cb0e0_0 *)local_168;
    v44 = a1->f0x28c_32;
    if (v44 != 0) {
        v45 = (void *)a1->f0x290_64;
        v46 = (r12 & 0xffffffffffffff00) | a11;
        v47 = -(uint64_t)v45;
        v48 = (uint64_t)v44 << 3;
        do {
            if (*(uint64_u *)v45 != (uint64_t)v43) goto continue_14322af9f;
            v49 = (uint32_t)sub_145a734c0(a1, *(uint32_u *)(*(uint64_u *)((void *)v5 + 16) + 8));
            if ((int32_t)v49 >= 0) {
                v50 = *(ptr_u *)&g_149a631f0;
                v51 = v49 >> 8;
                if (v51 < v50->f0xc_32) {
                    v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                    if (v52 >> 24 == (v49 & 0x7f)) {
                        if ((~v52 & v50->f0x30_32) == 0) {
                            if (((v52 ^ (v49 << 24)) & 0x7f000000) == 0) {
                                v53 = (void *)v50->f0x0_64;
                                v54 = v53 + v51 * v50->f0x8_32;
                                local_160 = (uint64_t)v54;
                                if (v53 != NULL) {
                                    v55 = *(ptr_u *)v54;
                                    *(uint32_u *)local_170 = v49;
                                    VTCALL(v55, 9)(v54, v5, v46);
                                    sub_145a73450(a1, *(uint32_u *)local_170);
                                    v56 = (void *)a1->f0x290_64;
                                    v57 = a1->f0x28c_32 - 1;
                                    a1->f0x28c_32 = v57;
                                    v58 = (uint64_t)v57 << 3;
                                    v59 = *(ptr_u *)(v56 + v58);
                                    if (v59 == NULL) {
                                        v60 = v57;
                                        v61 = v56;
                                        v62 = v57;
                                    } else {
                                        *(ptr_u *)local_170 = v56;
                                        sub_1450cb0e0(v59, *(uint64_u *)local_170 + v58);
                                        v60 = a1->f0x28c_32;
                                        v56 = (void *)a1->f0x290_64;
                                        v61 = *(ptr_u *)local_170;
                                        v62 = v60;
                                    }
                                    *(uint64_u *)(v61 + v58) = 0;
                                    if ((uint64_t)v56 + (v60 << 3) != (uint64_t)v45) {
                                        v63 = (uint64_t)v45 - (uint64_t)v56;
                                        if (v62 != a1->f0x288_32) {
                                            v64 = v56;
                                        } else {
                                            sub_145a735b0((void *)a1 + 648, (v62 > 1 ? v62 >> 1 : 1) + v62);
                                            v60 = a1->f0x28c_32;
                                            v64 = (void *)a1->f0x290_64;
                                            v62 = v60;
                                        }
                                        v65 = v64 + ((uint64_t)(uint32_t)(v63 >> 3) << 3);
                                        v66 = v64 + (v60 << 3);
                                        if (v64 != NULL) {
                                            v67 = *(ptr_u *)(v64 + ((uint64_t)(v62 - 1) << 3));
                                            *(ptr_u *)v66 = v67;
                                            if (v67 != NULL) {
                                                *(ptr_u *)local_170 = v66;
                                                *(uint64_u *)&local_158[8] = v60;
                                                sub_1450caf90(v67, *(uint64_u *)local_170);
                                                v66 = *(ptr_u *)local_170;
                                                v60 = *(uint64_u *)&local_158[8];
                                            }
                                        }
                                        v68 = v66 - 8;
                                        if (v68 != v65) {
                                            v69 = (-((uint64_t)v56 + v47) & 0x7fffffff8) - (v60 << 3) + 8;
                                            do {
                                                v70 = v68 - 8;
                                                sub_14546b690(v68, *(uint64_u *)v70);
                                                v68 = v70;
                                                v69 = v69 + 8;
                                            } while (v69 != 0);
                                        }
                                        a1->f0x28c_32 = a1->f0x28c_32 + 1;
                                        v71 = (struct s_1450caf90_0 *)local_160;
                                        *(ptr_u *)local_148 = v71;
                                        if (v71 != NULL) {
                                            sub_1450caf90(v71, local_148);
                                            v72 = *(ptr_u *)local_148;
                                        } else {
                                            v72 = NULL;
                                        }
                                        v73 = a6;
                                        if ((void *)v65 != local_148) {
                                            sub_14546b690(v65, v72);
                                            v72 = *(ptr_u *)local_148;
                                        }
                                        if (v72 != NULL) {
                                            sub_1450cb0e0(v72, local_148);
                                        }
                                        v74 = *(ptr_u *)local_158;
                                    } else {
                                        sub_145a73540((void *)a1 + 648, &local_160);
                                        v74 = v5;
                                        v73 = a6;
                                    }
                                    sub_145a73540((void *)a1 + 648, local_158);
                                    if (*(uint64_u *)((void *)v5 + 600) == 0) {
                                        v75 = *(uint128_t *)a3;
                                        v76 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                        v77 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v76, v76), v75));
                                        v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
                                        *(uint128_t *)((void *)v74 + 80) = v_shuffle32x4(v_shuffle32x4(v75, v_fmuladd32x4(v_fneg32x4(v77), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), ((uint128_t)v78 << 64) | v78, 0, 1, 2, 4);
                                    }
                                    if (*(uint32_u *)((void *)v5 + 824) == 3 && *(uint64_u *)((void *)v5 + 800) == 0) {
                                        v79 = *(uint128_t *)a4;
                                        v80 = a9;
                                        local_e8 = 0;
                                        local_d8 = v79;
                                        sub_141b3aea0(local_148, &local_d8, v80, &local_e8);
                                        v81 = *(uint128_t *)&local_148[16];
                                        v82 = *(uint128_t *)&local_148[32];
                                        v83 = *(uint128_t *)local_148;
                                        v84 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                        v85 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                        v87 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                        v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                        v90 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                        v93 = rsqrtps(v92);
                                        v94 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v92, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v89, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v88, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                        v95 = rsqrtps(v89);
                                        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v83);
                                        v97 = rsqrtps(v88);
                                        v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v81);
                                        v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v82);
                                        v100 = v_shuffle32x4(v_fmul32x4(v99, v98), 0, 0, 1, 2, 7);
                                        v101 = v_shuffle32x4(v_fmul32x4(v99, v96), 0, 0, 1, 2, 7);
                                        v102 = v_shuffle32x4(v_fmul32x4(v98, v96), 0, 0, 1, 2, 7);
                                        v103 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                                        v104 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                                        v105 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v94) & v_eq32x4(v94, v94)) == 0) {
                                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                                    *(uint128_t *)((void *)v74 + 32) = v83;
                                                    v106 = (void *)v74 + 48;
                                                    *(uint128_t *)v106 = v_shuffle32x4(v81, *(uint128_u *)v106, 0, 1, 2, 7);
                                                    v107 = (void *)v74 + 64;
                                                    *(uint128_t *)v107 = v_shuffle32x4(v82, *(uint128_u *)v107, 0, 1, 2, 7);
                                                }
                                            }
                                        }
                                    }
                                    if (!(v6 >= 1.0f)) {
                                        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
                                    } else if (!(130.0f >= v6)) {
                                        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v6)), 0, 32)));
                                    }
                                    v74->f0x70_f32 = v6;
                                    VCALL(v74, 13)(v74, local_160, v73, 1);
                                    v108 = (void *)v74->f0x190_64;
                                    if (v108 != NULL) {
                                        sub_144a24080(v108, 1, a7);
                                        sub_144a24080(v108, 0, a8);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v43 = (struct s_1450cb0e0_0 *)local_168;
            break;
        continue_14322af9f:
            v45 = v45 + 8;
            v47 = v47 - 8;
            v48 = v48 - 8;
        } while (v48 != 0);
    }
    if (v43 != NULL) {
        sub_1450cb0e0(v43, &local_168);
    }
    return;
}
