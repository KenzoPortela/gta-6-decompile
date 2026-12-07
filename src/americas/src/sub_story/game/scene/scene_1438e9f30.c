#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/task/ai_140ed2310.h"
#include "americas/src/sub_story/game/scene/scene_1418c5930.h"
#include "americas/src/sub_story/game/scene/scene_1438e9c20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_1453c4390.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1438e9f30(struct s_1438e9f30_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint8_t v5;
    uint32_t v6;
    uint16_t v7, v12;
    void *v8, *v11, *v13, *v16;
    uint64_t v9, v10, v14, v15;
    uint128_t local_28;

    v1 = a1->f0xa8_f32;
    v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    v3 = v1 * v2;
    v4 = v3 - a1->f0xa4_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        return;
    }
    if (!(1e-6f > v2)) {
        v5 = a1->f0xb9_8;
        if (!(v2 > 0.999999f)) {
            a1->f0xb9_8 = v5 | 2;
            local_28 = *(uint128_t *)((void *)a1 + 128);
            sub_1438ea080(a1, v4, &local_28);
            v6 = as_u32(v3);
        } else {
            a1->f0xb9_8 = v5 & 0xfd;
            v7 = a1->f0x8_16;
            if (v7 == 0) {
                v6 = as_u32(v1);
            } else {
                v8 = (void *)a1->f0x0_64;
                v9 = (uint32_t)v7 << 4;
                v10 = 0;
                do {
                    v11 = v8 + v10;
                    *(uint128_t *)v11 = v_select32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v11), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v10 = v10 + 16;
                } while (v9 != v10);
                v6 = a1->f0xa8_32;
            }
        }
    } else {
        v12 = a1->f0x8_16;
        a1->f0xb9_8 = a1->f0xb9_8 & 0xfd;
        if (v12 == 0) {
            v6 = 0;
        } else {
            v13 = (void *)a1->f0x0_64;
            v14 = (uint32_t)v12 << 4;
            v15 = 0;
            do {
                v16 = v13 + v15;
                *(uint128_t *)v16 = v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v16) & u128(0xbf800000bf800000, 0xbf800000bf800000);
                v15 = v15 + 16;
            } while (v14 != v15);
            v6 = 0;
        }
    }
    a1->f0xa4_32 = v6;
    return;
}

void sub_1438ea080(struct s_1438ea080_0 *a1, uint128_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33,
        v36, v37, v40, v41, v44, v45, v48, v49, v52, v53, v57, v58, v61, v62, v65, v66, v69, v70, v73,
        v74, v77, v78, v81, v82, v85, v86, v89, v90, v93, v94, v97, v98, v101, v102, v106, v107, v110,
        v111, v112, v113, v124, v125, v129, v137, v139, v149, v154, v155, v156, v181, v182, v188, v190,
        v191, v193, v194, v195, v196, v197, v198, v207, v209, v210, v216, v217;
    float v11, v12, v13, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38, v39, v42, v43,
        v46, v47, v50, v51, v54, v55, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76, v79, v80, v83,
        v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v104, v108, v109, v114, v168, v170, v172,
        v174, v219, v220, v221, v223, v226;
    uint32_t v56, v105, v119, v142, v144, v146, v148, v150, v151, v152, v153, v176;
    struct s_1438ea080_32 *v115, *v175;
    int32_t v116, v128, v143, v145, v147, v159, v161, v163, v165, v167, v169, v171, v173, v218;
    uint64_t v117, v118, v122, v126, v127, v132, v140, v180, v201, v224, v225;
    v256_t v120, v121, v123, v130, v133, v134, v135, v136, v138, v178, v179, v183, v184, v185, v186, v187,
        v189, v192, v199, v200, v202, v203, v204, v205, v206, v208, v211, v212, v213, v214, v215;
    bool v131, v160, v162, v164, v166;
    int64_t v141;
    uint8_t v157;
    void *v158, *v177, *v222;
    uint8_t local_198[32];
    uint8_t local_178[80];
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2))), 1)) {
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), u128(0x3f800000, 0x0));
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0670), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0680), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)a2)), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * v11;
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * v11;
    v14 = f32_max_x86(v12, 0.0f);
    v15 = f32_max_x86(v13, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0690), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * v11;
    v19 = f32_max_x86(v18, v15);
    v20 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06a0), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * v11;
    v23 = f32_max_x86(v22, v19);
    v24 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06b0), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * v11;
    v27 = f32_max_x86(v26, v23);
    v28 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06c0), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) * v11;
    v31 = f32_max_x86(v30, v27);
    v32 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06d0), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) * v11;
    v35 = f32_max_x86(v34, v31);
    v36 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06e0), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) * v11;
    v39 = f32_max_x86(v38, v35);
    v40 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd06f0), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) * v11;
    v43 = f32_max_x86(v42, v39);
    v44 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0700), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) * v11;
    v47 = f32_max_x86(v46, v43);
    v48 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0710), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) * v11;
    v51 = f32_max_x86(v50, v47);
    v52 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0720), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) * v11;
    v55 = f32_max_x86(v54, v51);
    v56 = !(v54 > v51) ? (!(v50 > v47) ? (!(v46 > v43) ? (!(v42 > v39) ? (!(v38 > v35) ? (!(v34 > v31) ? (!(v30 > v27) ? (!(v26 > v23) ? (!(v22 > v19) ? (!(v18 > v15) ? (!(v13 > v14) ? (int32_t)-(int32_t)!(v12 > 0.0f) : 1) : 2) : 3) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11;
    v57 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0730), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) * v11;
    v60 = f32_max_x86(v59, v55);
    v61 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0740), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * v11;
    v64 = f32_max_x86(v63, v60);
    v65 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0750), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) * v11;
    v68 = f32_max_x86(v67, v64);
    v69 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0760), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) * v11;
    v72 = f32_max_x86(v71, v68);
    v73 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0770), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) * v11;
    v76 = f32_max_x86(v75, v72);
    v77 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0780), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) * v11;
    v80 = f32_max_x86(v79, v76);
    v81 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0790), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) * v11;
    v84 = f32_max_x86(v83, v80);
    v85 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07a0), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) * v11;
    v88 = f32_max_x86(v87, v84);
    v89 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07b0), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) * v11;
    v92 = f32_max_x86(v91, v88);
    v93 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07c0), 0, 0, 1, 2, 7);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) * v11;
    v96 = f32_max_x86(v95, v92);
    v97 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07d0), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) * v11;
    v100 = f32_max_x86(v99, v96);
    v101 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07e0), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) * v11;
    v104 = f32_max_x86(v103, v100);
    v105 = !(v103 > v100) ? (!(v99 > v96) ? (!(v95 > v92) ? (!(v91 > v88) ? (!(v87 > v84) ? (!(v83 > v80) ? (!(v79 > v76) ? (!(v75 > v72) ? (!(v71 > v68) ? (!(v67 > v64) ? (!(v63 > v60) ? (!(v59 > v55) ? v56 : 12) : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
    v106 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd07f0), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))) * v11;
    v109 = f32_max_x86(v108, v104);
    v110 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0800), 0, 0, 1, 2, 7);
    v111 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)&g_146bd0810), 0, 0, 1, 2, 7);
    v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
    v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) * v11;
    *(uint32_u *)&local_128[28] = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) * v11 > f32_max_x86(v114, v109)) ? (!(v114 > v109) ? (!(v108 > v104) ? v105 : 24) : 25) : 26;
    v115 = (struct s_1438ea080_32 *)a1->f0x90_64;
    v116 = v115->f0x4c_32;
    *(uint64_u *)&local_178[64] = v115->f0x50_32;
    v117 = (uint64_t)(((int64_t)v116 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v118 = (uint64_t)local_198 - v117;
    v119 = v116 - 1;
    v120 = concat256_128(ymm5h, xmm5);
    v121 = v_eq32x8(v120, v120);
    *(uint64_u *)&local_178[56] = v116;
    *(uint64_u *)&local_178[16] = 0x8000000080000000;
    *(uint64_u *)&local_178[24] = 0x8000000080000000;
    v122 = (uint32_t)(v116 + 7) & 0xfffffff8;
    *(uint64_u *)&local_178[72] = v118;
    *(uint32_u *)&local_128[32] = v119;
    *(uint64_u *)&local_178[48] = v122;
    v123 = zext256_64((uint64_t)(uint32_t)v116 - 1);
    *(v256_u *)local_198 = v_shuffle64x4(v123, v123, 0, 0, 0, 0);
    v124 = trunc128_256(v121);
    v125 = extract128_256(v121, 128);
    v126 = v118;
    v127 = 0;
    v128 = v119;
    v129 = u128(0x8000000080000000, 0x8000000080000000);
    for (;;) {
        v130 = *(v256_u *)local_198;
        v131 = v116 < 1;
        if (!v131) {
            v132 = 0;
            do {
                v133 = v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0);
                v134 = xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v135 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v133, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)));
                v136 = xor256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), concat256_128(v125, v124));
                v137 = ((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136));
                v138 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v137, v137, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v132,   v126,   trunc128_256(v138),   u128(0xbf800000bf800000, 0xbf800000bf800000),   extract128_256(v138, 128),   u128(0xbf800000bf800000, 0xbf800000bf800000));
                v132 = v132 + 8;
            } while (v122 != v132);
        }
        if (*(int32_u *)&local_178[64] < 1) {
            v139 = 0;
        } else {
            *(uint64_u *)&local_178[40] = v127;
            v140 = 0;
            v139 = 0;
            do {
                v141 = v140 << 2;
                *(uint32_u *)local_f8 = (int32_t)v141 < v128 ? (uint32_t)v141 : (uint32_t)v128;
                if (v141 < *(int64_u *)&local_178[56]) {
                    v142 = 0x3f800000;
                } else {
                    v142 = 0;
                }
                v143 = v141 + 1;
                *(uint32_u *)&local_128[36] = v143;
                *(uint32_u *)&local_f8[4] = v143 < v128 ? v143 : v128;
                if (v143 < v116) {
                    v144 = 0x3f800000;
                } else {
                    v144 = 0;
                }
                v145 = v141 + 2;
                *(uint32_u *)&local_128[40] = v145;
                *(uint32_u *)&local_f8[8] = v145 < v128 ? v145 : v128;
                if (v145 < v116) {
                    v146 = 0x3f800000;
                } else {
                    v146 = 0;
                }
                v147 = v141 + 3;
                *(uint32_u *)&local_128[44] = v147;
                *(uint32_u *)&local_f8[12] = v147 < v128 ? v147 : v128;
                if (v147 < v116) {
                    v148 = 0x3f800000;
                } else {
                    v148 = 0;
                }
                *(uint32_u *)local_128 = v142;
                *(uint32_u *)&local_128[4] = v144;
                *(uint32_u *)&local_128[8] = v146;
                *(uint32_u *)&local_128[12] = v148;
                v149 = *(uint128_t *)local_128;
                if (__builtin_expect(!!((v_fcmp_une32x4(0, v149) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v126 = *(uint64_u *)&local_178[72];
                } else {
                    *(uint64_u *)&local_178[32] = v140;
                    v150 = 0xffffffff;
                    v151 = 0xffffffff;
                    v152 = 0xffffffff;
                    v153 = 0xffffffff;
                    do {
                        v154 = v_shuffle32x4(v149, v149, 1, 1, 3, 3);
                        v155 = v_shuffle64x2(v149, v149, 1, 2);
                        v156 = v_shuffle32x4(v149, v149, 3, 3, 7, 7);
                        v157 = (f32_lessgreater(as_f32((uint32_t)v149), 0.0f) | f32_unordered(as_f32((uint32_t)v149), 0.0f)) & (v141 < *(int64_u *)&local_178[56]);
                        v158 = (void *)a1->f0x0_64;
                        if (!(as_f32((uint32_t)a2) > 0.0f)) {
                            if (v157 != 0) {
                                v159 = *(uint32_u *)local_f8;
                                v160 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v158 + ((uint64_t)(uint32_t)(v159 / 4) << 4) + ((uint64_t)(uint32_t)(v159 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v150 = v160 ? (uint32_t)v159 : v150;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v154), 0.0f) || f32_unordered(as_f32((uint32_t)v154), 0.0f)) && *(int32_u *)&local_128[36] < v116) {
                                v161 = *(uint32_u *)&local_f8[4];
                                v162 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v158 + ((uint64_t)(uint32_t)(v161 / 4) << 4) + ((uint64_t)(uint32_t)(v161 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v151 = v162 ? (uint32_t)v161 : v151;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v155), 0.0f) || f32_unordered(as_f32((uint32_t)v155), 0.0f)) && *(int32_u *)&local_128[40] < v116) {
                                v163 = *(uint32_u *)&local_f8[8];
                                v164 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v158 + ((uint64_t)(uint32_t)(v163 / 4) << 4) + ((uint64_t)(uint32_t)(v163 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v152 = v164 ? (uint32_t)v163 : v152;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v156), 0.0f) || f32_unordered(as_f32((uint32_t)v156), 0.0f)) && *(int32_u *)&local_128[44] < v116) {
                                v165 = *(uint32_u *)&local_f8[12];
                                v166 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)*(uint32_u *)(v158 + ((uint64_t)(uint32_t)(v165 / 4) << 4) + ((uint64_t)(uint32_t)(v165 % 4) << 2)), 0x358637bd)) & 1) == 0;
                                v153 = v166 ? (uint32_t)v165 : v153;
                            }
                        } else {
                            if (v157 != 0) {
                                v167 = *(uint32_u *)local_f8;
                                v168 = *(float_u *)(v158 + ((uint64_t)(uint32_t)(v167 / 4) << 4) + ((uint64_t)(uint32_t)(v167 % 4) << 2));
                                v150 = !(v168 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v167 : (1e-6f > v168 ? v150 : (uint32_t)v167)) : v150;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v154), 0.0f) || f32_unordered(as_f32((uint32_t)v154), 0.0f)) && *(int32_u *)&local_128[36] < v116) {
                                v169 = *(uint32_u *)&local_f8[4];
                                v170 = *(float_u *)(v158 + ((uint64_t)(uint32_t)(v169 / 4) << 4) + ((uint64_t)(uint32_t)(v169 % 4) << 2));
                                v151 = !(v170 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v169 : (1e-6f > v170 ? v151 : (uint32_t)v169)) : v151;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v155), 0.0f) || f32_unordered(as_f32((uint32_t)v155), 0.0f)) && *(int32_u *)&local_128[40] < v116) {
                                v171 = *(uint32_u *)&local_f8[8];
                                v172 = *(float_u *)(v158 + ((uint64_t)(uint32_t)(v171 / 4) << 4) + ((uint64_t)(uint32_t)(v171 % 4) << 2));
                                v152 = !(v172 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v171 : (1e-6f > v172 ? v152 : (uint32_t)v171)) : v152;
                            }
                            if ((f32_lessgreater(as_f32((uint32_t)v156), 0.0f) || f32_unordered(as_f32((uint32_t)v156), 0.0f)) && *(int32_u *)&local_128[44] < v116) {
                                v173 = *(uint32_u *)&local_f8[12];
                                v174 = *(float_u *)(v158 + ((uint64_t)(uint32_t)(v173 / 4) << 4) + ((uint64_t)(uint32_t)(v173 % 4) << 2));
                                v153 = !(v174 > 0.999999f) ? (!(0.0f > as_f32((uint32_t)a2)) ? (uint32_t)v173 : (1e-6f > v174 ? v153 : (uint32_t)v173)) : v153;
                            }
                        }
                        *(ptr_u *)local_178 = local_f8;
                        *(uint32_u *)&local_178[8] = 4;
                        v175 = (struct s_1438ea080_32 *)a1->f0x90_64;
                        v176 = *(uint32_u *)&local_128[28];
                        *(ptr_u *)(v118 - 16) = local_f8;
                        *(ptr_u *)(v118 - 8) = local_128;
                        sub_1453c4390(v158, v175, local_178, v176, __unset(stack_28), __unset(stack_30));
                        v149 = *(uint128_t *)local_128;
                    } while ((v_fcmp_une32x4(0, v149) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
                    v177 = (void *)a1->f0x0_64;
                    v126 = *(uint64_u *)&local_178[72];
                    if ((int32_t)v150 >= 0) {
                        *(uint32_u *)(v126 + ((uint64_t)v150 << 2)) = *(uint32_u *)(v177 + ((uint64_t)(v150 >> 2) << 4) + ((uint64_t)(v150 & 3) << 2));
                    }
                    if ((int32_t)v151 >= 0) {
                        *(uint32_u *)(v126 + ((uint64_t)v151 << 2)) = *(uint32_u *)(v177 + ((uint64_t)(v151 >> 2) << 4) + ((uint64_t)(v151 & 3) << 2));
                    }
                    if ((int32_t)v152 >= 0) {
                        *(uint32_u *)(v126 + ((uint64_t)v152 << 2)) = *(uint32_u *)(v177 + ((uint64_t)(v152 >> 2) << 4) + ((uint64_t)(v152 & 3) << 2));
                    }
                    v128 = *(uint32_u *)&local_128[32];
                    v122 = *(uint64_u *)&local_178[48];
                    v127 = *(uint64_u *)&local_178[40];
                    v140 = *(uint64_u *)&local_178[32];
                    if ((int32_t)v153 < 0) {
                        v139 = __clobbered_ymm7h;
                    } else {
                        *(uint32_u *)(v126 + ((uint64_t)v153 << 2)) = *(uint32_u *)(v177 + ((uint64_t)(v153 >> 2) << 4) + ((uint64_t)(v153 & 3) << 2));
                        v139 = __clobbered_ymm7h;
                    }
                }
                v140 = v140 + 1;
            } while (v140 != *(uint64_u *)&local_178[64]);
        }
        if (v131) {
            return;
        }
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            v178 = *(v256_u *)local_198;
            v179 = concat256_128(v139, v129);
            v180 = 0;
            v181 = 0;
            v182 = 0;
            for (;;) {
                v183 = v_shuffle64x4(zext256_64(v180), zext256_64(v180), 0, 0, 0, 0);
                v184 = xor256(v178, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v185 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v183, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v184)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v183, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v184)));
                v186 = v_shuffle64x4(v185, v185, 0, 2, 1, 3);
                v187 = xor256(v186, v_eq32x8(v179, v179));
                v188 = ((uint128_t)v_truncsats32to16x4(extract128_256(v187, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v187));
                v189 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v188, v188, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v180,   v126,   trunc128_256(v189),   extract128_256(v189, 128),   &v190,   &v191);
                v180 = v180 + 8;
                v192 = v_sub32x8(concat256_128(v182, v181), v_fcmp_olt32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), concat256_128(v190, v191)));
                if (v122 != v180) {
                    v181 = trunc128_256(v192);
                    v182 = extract128_256(v192, 128);
                } else {
                    v193 = trunc128_256(v186);
                    v194 = extract128_256(v186, 128);
                    v195 = trunc128_256(v178);
                    v196 = extract128_256(v178, 128);
                    v197 = trunc128_256(v192);
                    v198 = extract128_256(v192, 128);
                    break;
                }
            }
        } else {
            v199 = *(v256_u *)local_198;
            v200 = concat256_128(v139, v129);
            v201 = 0;
            v181 = 0;
            v182 = 0;
            for (;;) {
                v202 = v_shuffle64x4(zext256_64(v201), zext256_64(v201), 0, 0, 0, 0);
                v203 = xor256(v199, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v204 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v202, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v203)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v202, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v203)));
                v205 = v_shuffle64x4(v204, v204, 0, 2, 1, 3);
                v206 = xor256(v205, v_eq32x8(v200, v200));
                v207 = ((uint128_t)v_truncsats32to16x4(extract128_256(v206, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v206));
                v208 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v207, v207, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v201,   v126,   trunc128_256(v208),   extract128_256(v208, 128),   &v209,   &v210);
                v201 = v201 + 8;
                v211 = v_sub32x8(concat256_128(v182, v181), v_fcmp_olt32x8(v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000), concat256_128(v209, v210)));
                if (v122 != v201) {
                    v181 = trunc128_256(v211);
                    v182 = extract128_256(v211, 128);
                } else {
                    break;
                }
            }
            v193 = trunc128_256(v205);
            v194 = extract128_256(v205, 128);
            v195 = trunc128_256(v199);
            v196 = extract128_256(v199, 128);
            v197 = trunc128_256(v211);
            v198 = extract128_256(v211, 128);
        }
        v212 = concat256_128(v194, v193);
        v129 = *(uint128_t *)&local_178[16];
        v213 = concat256_128(v196, v195);
        v214 = v_eq32x8(v213, v213);
        v215 = v_select32x8(v_shuffle64x4(v212, v212, 0, 2, 1, 3), concat256_128(v182, v181), concat256_128(v198, v197));
        v216 = v_add32x4(v_shuffle32x4(extract128_256(v215, 128), trunc128_256(v215), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v215, 128), trunc128_256(v215), 1, 3, 5, 7));
        v217 = v_add32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = v_add32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        if (v218 == 0) {
            return;
        }
        v219 = as_f32((uint32_t)a2 ^ (uint32_t)v129);
        v220 = f32_max_x86(v219, as_f32((uint32_t)a2));
        v221 = (float)v218;
        v222 = (void *)a1->f0x0_64;
        v223 = f32_min_x86(f32_min_x86(0.1f, v220) * v221, v220) * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v219), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == v219), 0, 32) & 0x3f800000)) / v221;
        v224 = 0;
        do {
            if (*(float_u *)(v126 + (v224 << 2)) > -1.0f) {
                v225 = ((uint64_t)((uint32_t)v224 >> 2) << 4) + (uint64_t)v222 + ((uint64_t)((uint32_t)v224 & 3) << 2);
                *(float_u *)v225 = v223 + *(float_u *)v225;
            }
            v224 = v224 + 1;
        } while ((uint32_t)v116 != v224);
        v226 = f32_fma(-v223, v221, as_f32((uint32_t)a2));
        a2 = insert128(a2, as_u32(v226), 0, 32);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(a2 ^ v129)), v226)) {
            return;
        }
        if ((uint32_t)v127 != 3) {
            v124 = trunc128_256(v214);
            v125 = extract128_256(v214, 128);
            v127 = (uint32_t)v127 + 1;
        } else {
            break;
        }
    }
    return;
}

float sub_1438eae50(struct s_1438eae50_0 *a1, void *a2)
{
    uint128_t v1, v5, v7, v8, v9, v10;
    struct s_1438eae50_32 *v2;
    uint64_t v3;
    uint32_t v4;
    float v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1438eae50_32 *)a1->f0x90_64;
    local_68 = v1;
    v3 = sub_1438e9c20(v2, &local_68, 0);
    if ((int32_t)v3 < 0 || (int32_t)v3 >= (int32_t)v2->f0x4c_32) {
        v4 = 0xccbebc20;
    } else {
        sub_140ed2310(v2, &local_58, (uint32_t)v3);
        v5 = *(uint128_t *)((void *)a1 + 128);
        v6 = *(float_u *)(((uint64_t)((uint32_t)v3 >> 2) << 4) + a1->f0x10_64 + ((uint64_t)((uint32_t)v3 & 3) << 2));
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        local_78 = v_fsub32x4(v1, local_58);
        local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), u128(0x3f800000, 0x0));
        v4 = as_u32(v6 - as_f32((uint32_t)sub_1438eaf70(v2, &local_78, (uint32_t)v3, &local_88)));
    }
    return as_f32(v4);
}

uint128_t sub_1438eaf70(struct s_1438eaf70_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    float v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0xc_f32;
    if (a3 < 0 || (int32_t)a1->f0x4c_32 <= a3) {
        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_sitof32x4((uint128_t)a1->f0x44_64));
        v5 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(insert128((uint128_t)as_u32(v3 * (float)(int32_t)a1->f0x40_32), (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), v_fadd32x4(v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 96)), v2)), v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    } else {
        v8 = (uint128_t)as_u32(v3 * -0.5f);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v1), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), v1), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v7 = insert128(v11, as_u32(as_f32((uint32_t)v11) / v3), 0, 32);
    }
    return v7;
}

void sub_1438eb030(struct s_1438eb030_0 *a1)
{
    int32_t v1;
    uint128_t v2, v7, v11, v12, v14, v17;
    uint64_t v3, v5;
    void *v4, *v6, *v8;
    float v9, v10, v13, v15, v16;
    uint128_t local_28;

    v1 = *(uint32_u *)(a1->f0x90_64 + 80);
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        v2 = 0;
        do {
            v6 = v4 + v5;
            v7 = *(uint128_t *)v6;
            *(uint128_t *)v6 = v_select32x4(v_fcmp_olt32x4(v7, 0), v_fcmp_oeq32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0xbf800000bf800000, 0xbf800000bf800000), v7);
            v4 = (void *)a1->f0x0_64;
            v8 = v4 + v5;
            v9 = *(float_u *)v8;
            v10 = *(float_u *)(v8 + 4);
            v11 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v9), 0, 32), (uint128_t)as_u32(v9 + as_f32((uint32_t)v2)), v2);
            v12 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v10), 0, 32), (uint128_t)as_u32(v10 + as_f32((uint32_t)v11)), v11);
            v13 = *(float_u *)(v8 + 8);
            v14 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v13), 0, 32), (uint128_t)as_u32(v13 + as_f32((uint32_t)v12)), v12);
            v15 = *(float_u *)(v8 + 12);
            v5 = v5 + 16;
            v2 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v15), 0, 32), (uint128_t)as_u32(v15 + as_f32((uint32_t)v14)), v14);
        } while (v3 != v5);
    }
    v16 = as_f32((uint32_t)v2) - a1->f0xa4_f32;
    v17 = insert128(v2, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)v17), v16))), 0)) {
        local_28 = *(uint128_t *)((void *)a1 + 128);
        sub_1438ea080(a1, v17, &local_28);
    }
    return;
}

void sub_1438eb150(struct s_1438eb150_0 *a1, struct s_1438eb150_1 *a2)
{
    uint32_t v1, v12;
    struct s_1400746e0_0 *v2;
    struct s_1438eb150_33 *v3;
    struct s_1438eb150_34 *v4;
    struct s_1438eb150_35 *v5;
    struct s_1438eb150_36 *v6;
    int16_t v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52;
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = *(uint32_u *)(a1->f0x90_64 + 4);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(a2, 20)(a2);
    if (v2 == NULL) {
        return;
    }
    local_13c = 0xffffffff;
    if ((uint8_t)sub_1400746e0(v2, v1, &local_13c) == 0) {
        return;
    }
    v3 = (struct s_1438eb150_33 *)sub_144e258f0(a2);
    if (v3 != NULL) {
        v4 = (struct s_1438eb150_34 *)v3->f0x170_64;
        if (v4 != NULL) {
            v5 = (struct s_1438eb150_35 *)a2->f0x20_64;
            v6 = (struct s_1438eb150_36 *)sub_144e4c850(v5->f0x58_32, v5->f0x84_8);
            v7 = (uint16_t)sub_14006bb80(v6->f0x20_64, v6->f0x34_16, v1);
            if (v7 != -1) {
                if (*(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)v7 << 1)) == 0xffff) {
                    return;
                }
            }
        }
    }
    sub_1438eb520(a1, local_108);
    v8 = *(uint128_t *)local_108;
    v9 = *(uint128_t *)&local_108[32];
    v10 = *(uint128_t *)&local_108[16];
    v11 = *(uint128_t *)&local_108[48];
    v12 = (local_13c << 16) | 0x200;
    v13 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v18 = v_fmuladd32x4(v15, v15, v_fmuladd32x4(v17, v17, v_fmul32x4(v16, v16)));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = (uint32_t)v20;
    v22 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v8);
    v23 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v10);
    v24 = v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v9);
    v25 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_shuffle32x4(v22, v23, 4, 5, 2, 3), v24, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
    v31 = v_fadd32x4(v30, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    v32 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0);
    v33 = (uint32_t)v_fcmp_olt32x4(0, v31);
    v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
    v37 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v39 = (uint32_t)v22;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v38, v29);
    v42 = v_fsub32x4(v38, v29);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v46 = (uint32_t)v43;
    v47 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v37) & v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v36), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = rcpps(v20);
    *(uint128_t *)local_138 = v_select32x4(v32, v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_138[16] = v11;
    *(uint128_t *)&local_138[32] = v32 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    *(uint32_u *)&local_138[28] = v12;
    sub_144e2a370(v3, 1, local_138, 1, 0);
    return;
}

void sub_1438eb520(struct s_1438eb520_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_1438eb520_32 *v2;
    float v23, v48, v49, v50, v51, v52, v53, v54, v55;
    bool v24;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = (struct s_1438eb520_32 *)a1->f0x90_64;
    v3 = *(uint128_t *)((void *)v2 + 128);
    v4 = *(uint128_t *)((void *)v2 + 96);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
    v10 = *(uint128_t *)((void *)v2 + 112);
    v11 = v_fmul32x4(v_fsub32x4(v3, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
    v17 = v2->f0x74_32;
    v18 = v_shuffle32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0, 5, 2, 7);
    v19 = v2->f0x84_32;
    v20 = v_shuffle32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 5, 2, 7);
    v21 = v_fmin_x86_32x4(v20, v_fmax_x86_32x4(v18, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v10), v_fneg32x4(v_fmul32x4(v9, v_shuffle32x4(v16, v16, 3, 3, 7, 7))))));
    local_c8 = v_fadd32x4(v21, v4);
    v22 = sub_1438eae50(a1, &local_c8);
    v23 = as_f32((uint32_t)v22) * v2->f0xc_f32;
    v24 = f32_unordered(v23, -100000000.0f);
    if (f32_lessgreater(v23, -100000000.0f) || v24) {
        v25 = v_shuffle32x4(v_fmul32x4(v9, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v27, u128(0x358637bd358637bd, 0x358637bd358637bd));
        if ((v_fcmp_ugt32x4(v28, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_d8 = v4;
            v29 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
            v31 = rsqrtps(v30);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
            v33 = v_fmul32x4(v27, v27);
            v34 = v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v35 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v29), 0x3f800000, v9);
            v36 = v_fmul32x4(v35, 0x3f800000);
            v37 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7));
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v28)), 0, 32) & v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32)));
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            v44 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
            v45 = v_shuffle64x2(v43, v43, 1, 2);
            v46 = cosf(v42);
            v47 = sinf(v42);
            v48 = 1.0f - as_f32((uint32_t)v46);
            v49 = as_f32((uint32_t)v45) * as_f32((uint32_t)v47);
            *(uint128_t *)local_e8 = insert128(v45, as_u32(f32_fma(v48, as_f32((uint32_t)v45) * as_f32((uint32_t)v45), as_f32((uint32_t)v46))), 0, 32);
            v50 = as_f32((uint32_t)v43) * v48;
            v51 = as_f32((uint32_t)v44) * v50;
            v52 = v50 * as_f32((uint32_t)v45);
            v53 = as_f32((uint32_t)v44) * v48 * as_f32((uint32_t)v45);
            v54 = as_f32((uint32_t)v44) * as_f32((uint32_t)v47);
            v55 = as_f32((uint32_t)v43) * as_f32((uint32_t)v47);
            v56 = v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(f32_fma(v48, as_f32((uint32_t)v43) * as_f32((uint32_t)v43), as_f32((uint32_t)v46))), 0, 32), insert128(v44, as_u32(v51 + v49), 0, 32), 0, 4, -1, -1), insert128(v43, as_u32(v52 - v54), 0, 32), 0, 1, 4, -1);
            v4 = local_d8;
            v57 = v_shuffle32x4(v_shuffle32x4(insert128(v44, as_u32(v51 - v49), 0, 32), insert128(v44, as_u32(f32_fma(v48, as_f32((uint32_t)v44) * as_f32((uint32_t)v44), as_f32((uint32_t)v46))), 0, 32), 0, 4, -1, -1), insert128(v44, as_u32(v53 + v55), 0, 32), 0, 1, 4, -1);
            v58 = v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(v52 + v54), 0, 32), insert128(v44, as_u32(v53 - v55), 0, 32), 0, 4, -1, -1), (uint128_t)*(uint32_u *)local_e8, 0, 1, 4, -1);
        } else {
            v56 = 0x3f800000;
            v57 = 0x3f80000000000000;
            v58 = u128(0x3f800000, 0x0);
        }
        v59 = *(uint128_t *)((void *)a1 + 48);
        v60 = *(uint128_t *)((void *)a1 + 64);
        v61 = (uint32_t)v56;
        v62 = v_fadd32x4(v4, v_fmin_x86_32x4(v20, v_fmax_x86_32x4(v18, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v9, v21))));
        v63 = *(uint128_t *)((void *)a1 + 80);
        v64 = (uint32_t)v62;
        v65 = v_fmuladd32x4(v59, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96));
        v66 = (uint32_t)v57;
        *(uint128_t *)a2 = v_fmuladd32x4(v63, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        v67 = (uint32_t)v58;
        *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v63, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v65));
    } else {
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
    }
    return;
}
