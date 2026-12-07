#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"

uint64_t sub_140299470(struct s_140299470_0 *a1, struct s_140299470_1 *a2, uint8_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v60, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v115, v116, v118, v121, v122, v123, v125, v126, v127, v128, v129, v130,
        v131, v133, v134, v135;
    uint8_t v7, v57, v72, v76;
    struct s_140299470_32 *v8;
    struct s_140299470_33 *v9;
    uint32_t v33, v47, v77, v114, v117, v120, v124, v132;
    int32_t v35, v56, v100;
    void *v61, *v73, *v119;
    struct s_140299470_34 *v94;
    uint8_t local_221;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 64);
    v3 = *(uint128_t *)((void *)a2 + 16);
    v4 = *(uint128_t *)((void *)a2 + 32);
    v5 = *(uint128_t *)((void *)a2 + 80);
    v6 = *(uint128_t *)((void *)a2 + 96);
    v7 = a1->f0x138_8;
    v8 = (struct s_140299470_32 *)a2->f0x90_64;
    v9 = (struct s_140299470_33 *)a2->f0x98_64;
    local_221 = a3;
    local_220 = (uint64_t)a4;
    local_178 = v4;
    local_188 = v3;
    local_198 = v1;
    v10 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    local_1f8 = v10;
    v11 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v2, v4), 0, 0, 1, 2, 7);
    local_218 = v12;
    v13 = v_shuffle32x4(v_fmul32x4(v1, v5), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    *(uint128_t *)local_1a8 = v16;
    v17 = v_shuffle32x4(v_fmul32x4(v1, v6), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v6, v4), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    local_1b8 = v_fadd32x4(v_shuffle32x4(v15, v20, 0, 2, 4, 6), v_shuffle32x4(v15, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v16, v14, 0, 2, 4, 6), v_shuffle32x4(v16, v14, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    local_1c8 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    local_1d8 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v25 = v_fsub32x4(*(uint128_t *)((void *)a2 + 112), *(uint128_u *)((void *)a2 + 48));
    v26 = v_shuffle32x4(v_fmul32x4(v1, v25), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v3), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v4), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    local_1e8 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    if (v7 != 1) {
        a1->f0x134_32 = 0;
        a1->f0x110_8 = 0;
        *(uint64_u *)((void *)a1 + 192) = 0;
        *(uint64_u *)((void *)a1 + 200) = 0x3f8000003f800000;
        a1->f0x138_8 = 1;
        v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v33 = 0;
        v34 = u128(0x3f8000003f800000, 0x0);
    } else {
        v35 = a1->f0x134_32;
        a1->f0x110_8 = v35 > 0;
        if ((uint32_t)(v35 - 4) > 0xfffffffc) {
            if (v35 != 1) {
                if (v35 != 2) {
                    v36 = a1->f0xa0_32;
                    v37 = a1->f0xa4_32;
                    v38 = a1->f0xa8_32;
                    *(uint128_t *)((void *)a1 + 32) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0)), local_1d8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_1c8, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), local_1b8, local_1e8)))), *(uint128_u *)((void *)a1 + 96));
                }
                v39 = a1->f0x90_32;
                v40 = a1->f0x94_32;
                v41 = a1->f0x98_32;
                *(uint128_t *)((void *)a1 + 16) = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0)), local_1d8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), local_1c8, v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), local_1b8, local_1e8)))), *(uint128_u *)((void *)a1 + 80));
            }
            v42 = a1->f0x80_32;
            v43 = a1->f0x84_32;
            v44 = a1->f0x88_32;
            *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0)), local_1d8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), local_1c8, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), local_1b8, local_1e8)))), *(uint128_u *)((void *)a1 + 64));
            local_f8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            ((int8_t (*)(FD_ANYARGS))sub_1450a8d10)(a1, &local_f8, 0, 1,   &rax);
            v34 = *(uint128_t *)((void *)a1 + 192);
            v45 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            if (local_221 == 0) {
                v47 = a1->f0x134_32;
                v48 = *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (v47 == 2) {
                    v48 = v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v48);
                } else if (v47 == 3) {
                    v49 = v_fadd32x4(*(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v48);
                    v48 = v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v49);
                }
                v50 = *(uint128_u *)((void *)v8 + 32);
                v51 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a));
                v54 = *(uint128_u *)((void *)v9 + 32);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 3, 3, 3, 3), v_shuffle32x4(v50, v50, 3, 3, 3, 3));
                if ((v_fcmp_uge32x4(v31, v_fmul32x4(v53, v53)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v56 = v47;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    v32 = v31;
                    v57 = 1;
                    goto L_b42;
                }
                v58 = v_fadd32x4(v55, *(uint128_u *)((void *)a2 + 128));
                local_208 = v55;
                v59 = local_218;
                v60 = local_1f8;
                local_168 = v58;
                rax = v47;
                v32 = v31;
                v33 = 1;
                goto L_b6;
            }
            v32 = v31;
            v33 = 1;
        } else {
            v61 = (void *)a1 + 192;
            v34 = *(uint128_t *)v61;
            v62 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                rax = (uint32_t)v35;
                v33 = 0;
            } else {
                *(uint64_u *)v61 = 0;
                *(uint64_u *)(v61 + 8) = 0x3f8000003f800000;
                v31 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                rax = (uint32_t)v35;
                v33 = 0;
                v34 = u128(0x3f8000003f800000, 0x0);
            }
        }
    }
    v64 = *(uint128_u *)((void *)v8 + 32);
    v65 = *(uint128_u *)((void *)v9 + 32);
    v59 = local_218;
    v60 = local_1f8;
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 3, 3, 3, 3), v_shuffle32x4(v64, v64, 3, 3, 3, 3));
    local_208 = v66;
    local_168 = v_fadd32x4(v66, *(uint128_u *)((void *)a2 + 128));
L_b6:
    v67 = v_fadd32x4(v_shuffle32x4(v60, v13, 0, 2, 4, 6), v_shuffle32x4(v60, v13, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v17, 0, 0, 2, 4, 6), v_shuffle32x4(v17, 0, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v11, v14, 0, 2, 4, 6), v_shuffle32x4(v11, v14, 1, 3, 5, 7));
    v70 = *(uint128_u *)local_1a8;
    v71 = v_fadd32x4(v_shuffle32x4(v59, v70, 0, 2, 4, 6), v_shuffle32x4(v59, v70, 1, 3, 5, 7));
    v72 = local_221;
    v73 = (void *)a1 + 128;
    *(ptr_u *)local_1a8 = (void *)a1 + 64;
    v74 = v_fadd32x4(v_shuffle32x4(v18, 0, 0, 2, 4, 6), v_shuffle32x4(v18, 0, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v19, 0, 0, 2, 4, 6), v_shuffle32x4(v19, 0, 1, 3, 5, 7));
    local_218 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
    v76 = v72 ^ 1;
    v77 = v33 - 1001;
    for (;;) {
        v78 = (uint32_t)v34;
        v79 = v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), local_218);
        local_138 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        VCALL(v8, 20)(v8, &local_138, local_118);
        local_138 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v71, v75, 0, 2, 4, 6), v_shuffle32x4(v71, v75, 1, 3, 5, 7)), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v69, v74, 0, 2, 4, 6), v_shuffle32x4(v69, v74, 1, 3, 5, 7)), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v79));
        VCALL(v9, 20)(v9, &local_138, local_158);
        v80 = *(uint32_u *)local_158;
        v81 = *(uint32_u *)&local_158[4];
        v82 = *(uint32_u *)&local_158[8];
        v83 = *(uint128_t *)local_158;
        v84 = *(uint128_t *)local_118;
        v85 = v_fadd32x4(v84, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0)), local_1d8, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), local_1c8, v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), local_1b8, local_1e8)))));
        v86 = v_shuffle32x4(v_fmul32x4(v34, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_shuffle32x4(v_fmul32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v_fadd32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), v90) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v91 = rsqrtps(v32);
            v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v91, v91)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
            if ((v_fcmp_uge32x4(v_fmul32x4(v92, local_168), v90) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v93 = rcpps(v92);
                v94 = (struct s_140299470_34 *)local_220;
                v94->f0x20_16 = 1;
                v94->f0x22_8 = 1;
                v95 = local_188;
                v96 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v92, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93);
                v97 = v_fmul32x4(v34, v96);
                v98 = (uint32_t)v97;
                v99 = v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), local_198);
                *(uint128_t *)((void *)v94 + 16) = v_fmuladd32x4(v96, v90, v_fneg32x4(local_208));
                *(uint128_t *)v94 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), local_178, v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v95, v99));
                return (uint64_t)v94;
            }
            v76 = 0;
        }
        v100 = a1->f0x134_32;
        if (v100 == 1) {
            v101 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            if (v100 == 2) {
                v102 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                if (v100 != 3) {
                    v103 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    goto L_b16;
                }
                v104 = v_fsub32x4(v85, *(uint128_u *)((void *)a1 + 32));
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v102 = v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
            }
            v107 = v_fsub32x4(v85, *(uint128_u *)((void *)a1 + 16));
            v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
            v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
            v101 = v_fmin_x86_32x4(v102, v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
        }
        v110 = v_fsub32x4(v85, *(uint128_u *)a1);
        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v103 = v_fmin_x86_32x4(v101, v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
    L_b16:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v_fcmp_ugt32x4(v103, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v_fcmp_ugt32x4(v_fsub32x4(v31, v90), v_fmul32x4(v31, u128(0x358637be358637be, 0x358637be358637be))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v113 = *(uint128_t *)&local_118[16];
            if (v8->f0x10_8 != 3) {
                v114 = v113;
            } else {
                v115 = v113 & u128(0x4, 0x200000001);
                v114 = (uint32_t)v_shuffle32x4(v115, v115, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v115, v115, 1, 1, 5, 5) | (uint32_t)v115;
            }
            *(uint32_u *)((void *)a1 + ((int64_t)v100 << 2) + 276) = v114;
            v116 = *(uint128_t *)&local_158[16];
            if (v9->f0x10_8 != 3) {
                v117 = v116;
            } else {
                v118 = v116 & u128(0x4, 0x200000001);
                v117 = (uint32_t)v_shuffle32x4(v118, v118, 2, 3, 6, 7) | (uint32_t)v_shuffle32x4(v118, v118, 1, 1, 5, 5) | (uint32_t)v118;
            }
            v119 = *(ptr_u *)local_1a8;
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x134_32 << 2) + 292) = v117;
            a1->f0x110_8 = 1;
            *(uint128_t *)((void *)a1 + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v85;
            *(uint128_t *)(v119 + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v84;
            *(uint128_t *)(v73 + ((int64_t)(int32_t)a1->f0x134_32 << 4)) = v83;
            a1->f0x134_32 = a1->f0x134_32 + 1;
            local_128 = v31;
            v120 = (uint32_t)sub_1450a8d10(a1, &local_128, ~v76 & 1, 0);
            if (v120 != 0) {
                if (v120 == 2) {
                    rbp = 0;
                    v57 = 1;
                    v56 = a1->f0x134_32;
                    v55 = local_208;
                    a4 = (void *)local_220;
                    goto L_b42;
                }
                v34 = *(uint128_t *)((void *)a1 + 192);
                v121 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                if (local_221 == 0) {
                    v123 = *(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v124 = a1->f0x134_32;
                    if (v124 == 2) {
                        v123 = v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v123);
                    } else if (v124 == 3) {
                        v125 = v_fadd32x4(*(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v123);
                        v123 = v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v125);
                    }
                    v126 = v_shuffle32x4(v_fmul32x4(v123, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)), 0, 0, 1, 2, 7);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)), u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a));
                    if ((v_fcmp_uge32x4(v32, v_fmul32x4(v128, v128)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v56 = v124;
                        v55 = local_208;
                        a4 = (void *)local_220;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        v57 = 1;
                        goto L_b42;
                    }
                }
                if (v77 != 0) goto continue_140299b0b;
                rbp = 0;
                v57 = v76 & 1;
                break;
            }
        }
        v57 = v76 & 1;
        break;
    continue_140299b0b:
        v31 = v32;
        v77 = v77 + 1;
    }
    v56 = a1->f0x134_32;
    v55 = local_208;
    a4 = (void *)local_220;
L_b42:
    if (v56 >= 4) {
        a1->f0x134_32 = 3;
    }
    if ((uint8_t)rbp == 0) {
        v129 = 0;
        v130 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v94 = NULL;
    } else {
        v131 = (uint32_t)v34;
        v129 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), local_178, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), local_188, v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), local_198)));
        v132 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v32));
        if (v132 != 0) {
            v130 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v133 = rsqrtps(v32);
            v134 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v32, v_fmul32x4(v133, v133)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133));
            v135 = rcpps(v134);
            v129 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v129);
            v130 = v_fsub32x4(v134, v55);
        }
        v94 = (struct s_140299470_34 *)(((uint64_t)v132 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v132 == 0));
    }
    *(uint128_t *)a4 = v129;
    *(uint128_t *)(a4 + 16) = v130;
    *(uint8_t *)(a4 + 32) = (uint8_t)(uint64_t)v94;
    *(uint8_t *)(a4 + 33) = v57;
    *(uint8_t *)(a4 + 34) = 0;
    return (uint64_t)v94;
}
