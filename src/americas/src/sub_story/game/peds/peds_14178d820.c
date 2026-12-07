#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/system/system_14077b9c0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/control/control_140be22c0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/peds/peds_142074140.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ad6280.h"
#include "americas/src/sub_story/game/peds/peds_143ad8a10.h"
#include "americas/src/sub_story/game/peds/peds_143ad8f20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14178d820(struct s_14178d820_0 *a1, struct s_143ad8a10_0 *a2, struct s_14178d820_2 *a3, uint32_t a4)
{
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x7f8000007f800000;
    a1->f0x160_8 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    if ((a3->f0x30510_8 & 2) != 0) {
        sub_143ad8a10(a2, a1); return;
    }
    sub_14178d8a0(a2, a3, a4, a1); return;
}

void sub_14178d8a0(void *a1, void *a2, uint32_t a3, struct s_14178d8a0_3 *a4)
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
    uint16_t v1, v35, v101;
    struct s_14178d8a0_32 *v2;
    struct s_14178d8a0_33 *v3;
    uint64_t v4, v6, v12, v33, v36, v39, v40, v42, v102, v105, v106, v107;
    void *v5, *v7, *v38, *v78, *v79, *v80, *v81, *v82, *v84, *v104, *v162, *v165, *v166, *v167, *v168,
        *v170;
    uint32_t v8, v14, v37, v96, v103;
    struct s_14178d8a0_34 *v9;
    struct s_14026db50_1 *v10;
    uint128_t v11, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v34, v43, v44, v48, v49, v50, v51, v52, v60, v63, v65, v69, v70, v71, v72, v73, v75, v76, v77,
        v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v100, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v132, v133, v136, v138, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v164, v169, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180;
    struct s_14178d8a0_35 *v20;
    struct s_14178d8a0_36 *v21;
    float v41, v45, v46, v47, v53, v55, v56, v57, v59, v61, v62, v64, v66, v74, v95, v97, v98, v99, v131,
        v134, v135, v137, v139, v144;
    bool v54, v58;
    struct s_14178d8a0_37 *v67;
    struct s_14178d8a0_38 *v68;
    v256_t v163;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[96];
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
    v1 = *(uint16_u *)&g_149a62a58;
    *(ptr_u *)&local_148[48] = a2;
    *(ptr_u *)&local_148[88] = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (uint64_t)v1 * 792;
        v5 = *(ptr_u *)&g_149a62a50;
        v6 = 0;
        v2 = NULL;
        v3 = NULL;
        do {
            v7 = v5 + v6;
            v8 = *(uint32_u *)(v7 + 16);
            if (v8 == 0x95d341c5) {
                v2 = (struct s_14178d8a0_32 *)sub_143ad8f20(*(uint64_u *)v7, *(uint16_u *)(v7 + 8), a3);
                a1 = (void *)__clobbered_rcx;
            } else if (v8 == 0xfa1e0442) {
                v3 = (struct s_14178d8a0_33 *)sub_143ad8f20(*(uint64_u *)v7, *(uint16_u *)(v7 + 8), a3);
                a1 = (void *)__clobbered_rcx;
            }
            v6 = v6 + 792;
        } while (v4 != v6);
    }
    v9 = *(ptr_u *)&local_148[88];
    v10 = (struct s_14026db50_1 *)v9->f0x38_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_1402c5300(local_148, v10);
        v12 = sub_140039400(*(uint64_u *)local_148);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
        v14 = (uint32_t)(uint16_t)v13 | 0x10000;
        if ((uint8_t)v12 == 0) {
            v15 = 0;
        } else {
            sub_1409b4560(local_178, v10, v14);
            v15 = *(uint128_t *)local_178;
        }
        sub_14026db50(local_178, v10, v14);
        v11 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, v15), u128(0x4150000041500000, 0x4150000041500000));
        a1 = (void *)__clobbered_rcx;
    }
    v16 = *(uint128_t *)((void *)v9 + 112);
    v17 = *(uint32_u *)&g_14abbef4c;
    *(uint128_t *)&local_148[64] = v11;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
    v20 = (struct s_14178d8a0_35 *)sub_140be2d00(a1);
    v21 = *(ptr_u *)&local_148[48];
    if (v20 == NULL) {
        sub_144f2b0e0(local_148);
        v22 = *(uint128_t *)local_148;
    } else {
        v23 = *(uint128_t *)(((v20->f0x29c_8 & 2) != 0 ? (uint64_t)v20 + 208 : (uint64_t)v20 + 32) + 48);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        *(uint128_t *)local_148 = v22;
    }
    v25 = v_shuffle32x4(v_fsub32x4(v19, v22), 0, 0, 1, 6, 3);
    sub_140be2aa0(&local_228, v9, 0);
    v26 = local_228;
    *(uint128_t *)&local_148[16] = v26;
    v27 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    *(uint128_t *)&local_148[32] = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
    sub_140be22c0(local_218, v9, 0);
    local_1b8 = *(uint128_t *)((void *)v21 + 0x30690);
    *(uint64_u *)local_1a8 = v21->f0x30570_64;
    *(uint64_u *)&local_1a8[8] = 0;
    v32 = sub_142074140(v9, v2, &local_1b8, local_1a8, v21->f0x305f8_32);
    if (v2 == NULL) {
        v33 = (uint64_t)&local_228;
        v34 = 0;
    } else {
        *(uint32_u *)&local_178[4] = 0;
        v35 = v2->f0x10_16;
        v36 = (uint32_t)(v35 + ((uint64_t)v35 * 9 + (uint64_t)v35 * 18) + 15) & 0x3ffff0;
        __chkstk();
        v33 = (uint64_t)&local_228 - v36;
        *(uint64_u *)&local_178[8] = v33;
        *(uint32_u *)local_178 = v35;
        sub_143abe5e0(local_178, v2, v32);
        v37 = *(uint32_u *)&local_178[4];
        if (v37 == 0) {
            v34 = 0;
        } else {
            v38 = *(ptr_u *)&local_178[8];
            v39 = (uint64_t)v37 * 9 + (uint64_t)v37 * 18 + v37;
            v40 = 0;
            v41 = 0.0f;
            do {
                v42 = v40 + 28;
                v41 = f32_max_x86(*(float_u *)(v38 + v40 + 8), v41);
                v40 = v42;
            } while (v39 != v40);
            v34 = (uint128_t)as_u32(v41);
        }
    }
    *(uint128_t *)&local_1a8[16] = v25;
    local_1f8 = v25;
    v43 = v_shuffle32x4(v34, sub_143ad6390(1.0f, &local_1f8, v32, 0), 0, 4, 2, 3);
    v44 = v_fmul32x4(v43, v43);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    v47 = f32_fma(-0.5f, v45 * (v46 * v46), 0.5f);
    v48 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_148[32], *(uint128_u *)&local_148[16]), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v50) > -1.0f)) {
        v51 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v50))) {
        v51 = 0;
    } else {
        v52 = acosf(v50);
        v51 = insert128(v52, as_u32(as_f32((uint32_t)v52) * 57.295776f), 0, 32);
    }
    v53 = f32_fma(v47, v46, v46);
    sub_144f7ac60(&local_208);
    *(uint128_t *)&local_1a8[32] = local_208;
    v54 = v3 == NULL;
    if (v54) {
        v55 = *(float_u *)&g_149a62858;
    } else {
        *(uint32_u *)(v33 - 16) = v21->f0x305f8_32;
        v55 = as_f32((uint32_t)sub_142074140(v9, v3, &local_1b8, local_1a8, __unset(stack_28)));
    }
    v56 = as_f32((uint32_t)v51) + -10.0f;
    v57 = v53 * v45;
    v58 = 1.1754944e-38f <= v45;
    if (v56 != 0.0f) {
        v59 = v56 * 0.06666667f;
        v60 = ~insert128(v51, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v59) * 0.7853982f), 0, 32);
    } else {
        v60 = 0;
    }
    v61 = as_f32((uint32_t)v51) + -25.0f;
    *(uint128_t *)&local_148[48] = v60;
    if (v61 != 0.0f) {
        v62 = v61 * 0.06666667f;
        v63 = ~insert128(v51, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62) * 0.7853982f), 0, 32);
    } else {
        v63 = 0;
    }
    v64 = v55 + 1.0f;
    v65 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_148[64]);
    v66 = 1.0f + as_f32((uint32_t)-(int32_t)v58 & as_u32(v57));
    v67 = (struct s_14178d8a0_37 *)sub_144d9f7c0(v9->f0x9c_32);
    if (v67 != NULL) {
        v68 = (struct s_14178d8a0_38 *)sub_140543400(v67->f0x1d70_64, v67->f0x1d78_16, 1);
        if ((v68->f0xe0_8 & 1) != 0) {
            v69 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72);
            v74 = v68->f0xa4_f32;
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v71)) & as_u32(as_f32((uint32_t)v73) * as_f32((uint32_t)v71))) > v74) {
                v75 = (uint128_t)as_u32(f32_max_x86(v74 + -0.3f, 0.0f));
                v65 = v_fmul32x4(v_fmul32x4(v73, v65), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
            }
        }
    }
    local_1e8 = *(uint128_t *)&local_148[32];
    sub_1452445a0(local_178, &local_1e8);
    v76 = cosf(v63);
    v77 = *(uint128_t *)&local_178[32];
    v78 = (void *)a4 + 64;
    *(v256_u *)v78 = *(v256_u *)local_178;
    v79 = (void *)a4 + 96;
    *(uint128_t *)v79 = v77;
    v80 = (void *)a4 + 112;
    *(uint128_t *)v80 = v_fadd32x4(v65, v19);
    v81 = (void *)a4 + 128;
    *(v256_u *)v81 = *(v256_u *)v78;
    v82 = (void *)a4 + 160;
    *(uint128_u *)v82 = *(uint128_u *)v79;
    *(uint128_u *)&a4->f0xb0_32 = *(uint128_u *)v80;
    v83 = *(uint128_t *)v81;
    v84 = (void *)a4 + 144;
    v85 = *(uint128_t *)v84;
    v86 = *(uint128_t *)v82;
    v87 = v_shuffle32x4(v83, v86, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
    v89 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
    v90 = v_shuffle32x4(v_shuffle32x4(v83, v86, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v91 = v_shuffle32x4(v87, v88, 2, 6, 3, 7);
    *(uint128_t *)v81 = v89;
    *(uint128_t *)v84 = v91;
    *(uint128_t *)v82 = v90;
    v92 = a4->f0xb0_32;
    v93 = a4->f0xb4_32;
    v94 = a4->f0xb8_32;
    *(uint128_t *)&a4->f0xb0_32 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v92, v92, 0, 0, 0, 0)))));
    v95 = f32_max_x86(v64, v66);
    v96 = *(uint32_u *)&g_149a62868;
    v97 = *(float_u *)&g_149a62860;
    v98 = *(float_u *)&g_149a62864;
    *(float_u *)&local_148[64] = v95;
    *(uint32_u *)&local_148[80] = v96;
    v99 = as_f32((uint32_t)v76) * v95;
    v100 = insert128(v76, as_u32(v99), 0, 32);
    *(float_u *)&local_148[88] = v99;
    if (!v54) {
        *(uint32_u *)&local_178[4] = 0;
        v101 = v3->f0x10_16;
        v102 = (uint32_t)(v101 + ((uint64_t)v101 * 9 + (uint64_t)v101 * 18) + 15) & 0x3ffff0;
        __chkstk();
        *(uint64_u *)&local_178[8] = v33 - v102;
        *(uint32_u *)local_178 = v101;
        sub_143abe5e0(local_178, v3, v100);
        v103 = *(uint32_u *)&local_178[4];
        if (v103 != 0) {
            v104 = *(ptr_u *)&local_178[8];
            v105 = (uint64_t)v103 * 9 + (uint64_t)v103 * 18 + v103;
            v106 = 0;
            do {
                v107 = v106 + 28;
                v98 = f32_max_x86(*(float_u *)(v104 + v106 + 8), v98);
                v106 = v107;
            } while (v105 != v106);
        }
        v89 = *(uint128_t *)v81;
        v91 = *(uint128_t *)v84;
        v90 = *(uint128_t *)v82;
    }
    v108 = *(uint128_t *)&local_1a8[16];
    local_1d8 = v108;
    *(uint32_u *)&local_148[84] = (uint32_t)sub_143ad6390(-1.0f, &local_1d8, v32, 0);
    local_1c8 = v108;
    v109 = sub_143ad6390(0.0f, &local_1c8, v32, 0);
    v110 = sinf(*(uint128_t *)&local_148[48]);
    v111 = *(uint128_t *)&local_148[32];
    v112 = *(uint128_t *)&local_1a8[32];
    v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
    v114 = *(uint128_t *)&local_148[16];
    v115 = v_fneg32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7));
    v116 = v_fmuladd32x4(v115, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v113));
    v117 = v_fmuladd32x4(v115, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v113));
    v118 = (uint32_t)v65;
    v119 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = rsqrtps(v121);
    v123 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v91, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v118, v118, 0, 0, 0, 0)))));
    v126 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v127 = rsqrtps(v126);
    v128 = v_shuffle32x4(v34, v109, 0, 4, 2, 3);
    v129 = v_fmul32x4(v128, v128);
    v130 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127)), 0, 0, 1, 2, 7);
    v131 = *(float_u *)&local_148[88];
    v132 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
    v133 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v134 = as_f32(rsqrtss((uint32_t)v132));
    v135 = as_f32((uint32_t)v110) * *(float_u *)&local_148[64];
    v136 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v132)), 0, 32) & insert128(v132, as_u32(f32_fma(f32_fma(-0.5f, v134 * v134 * as_f32((uint32_t)v132), 0.5f), v134, v134) * as_f32((uint32_t)v132)), 0, 32);
    v137 = f32_max_x86(as_f32((uint32_t)v136) + 1.0f, v98);
    v138 = insert128(v136, as_u32(v137), 0, 32);
    v139 = f32_max_x86(*(float_u *)&local_148[84], *(float_u *)&local_148[80]);
    v140 = v138 ^ u128(0x8000000080000000, 0x8000000080000000);
    v141 = insert128(v140, as_u32(f32_min_x86(as_f32((uint32_t)v140), as_f32((uint32_t)v125) - v137)), 0, 32);
    v142 = insert128(v136, as_u32(v137 + as_f32((uint32_t)v125)), 0, 32);
    v143 = (uint128_t)as_u32(v139) ^ u128(0x8000000080000000, 0x8000000080000000);
    v144 = as_f32((uint32_t)v_shuffle32x4(v125, v125, 1, 1, 3, 3));
    v145 = insert128(v143, as_u32(f32_min_x86(as_f32((uint32_t)v143), v144 - v139)), 0, 32);
    v146 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v147 = (uint128_t)as_u32(f32_max_x86(v131, v144 + v131));
    v148 = ~insert128(v146, (uint32_t)-(int32_t)(as_f32((uint32_t)v146) < 0.0f), 0, 32) & insert128(v110, as_u32(v135), 0, 32);
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v146))), 1)) {
        v135 = 0.0f;
    }
    v149 = (uint128_t)as_u32(v97 * -0.5f);
    v150 = insert128(0xbf000000, as_u32(-0.5f * (v97 + v135)), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v141, v145, 0, 4, 2, 3), v149, 0, 1, 4, 3), v141, 0, 1, 2, 4);
    v151 = (uint128_t)as_u32(v97 * 0.5f);
    v152 = insert128(v148, as_u32((as_f32((uint32_t)v148) + v97) * 0.5f), 0, 32);
    v153 = v_shuffle32x4(v_shuffle32x4(v138, v147, 0, 4, 2, 3), v152, 0, 1, 4, 3);
    v154 = v_shuffle32x4(v_shuffle32x4(v142, v145, 0, 4, 2, 3), v151, 0, 1, 4, 3);
    *(uint128_t *)((void *)a4 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v141, v147, 0, 4, 2, 3), v150, 0, 1, 4, 3), v141, 0, 1, 2, 4);
    v155 = v_fmax_x86_32x4(v_shuffle32x4(v153, v153, 0, 1, 6, 4), v_shuffle32x4(v154, v154, 0, 1, 6, 4));
    *(uint128_t *)((void *)a4 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v155, v145, 0, 4, 2, 3), v151, 0, 1, 4, 3), v155, 0, 1, 2, 4);
    *(uint128_t *)((void *)a4 + 48) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v155, v147, 0, 4, 2, 3), v152, 0, 1, 4, 3), v155, 0, 1, 2, 4);
    v156 = v_fmin_x86_32x4(v_shuffle32x4(v147, v150, 0, 4, 2, 3), v_shuffle32x4(v145, v149, 0, 4, 2, 3));
    v157 = v_fmul32x4(v_fsub32x4(v155, v_shuffle32x4(v_shuffle32x4(insert128(v141, (uint64_t)v156, 64, 64), v156, 0, 2, 5, 7), v141, 0, 1, 2, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)((void *)a4 + 320) = v157;
    v158 = v_fsub32x4(v155, v157);
    v159 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    *(uint128_t *)((void *)a4 + 336) = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v161 = (uint32_t)v158;
    v162 = (void *)a4 + 80;
    v163 = *(v256_u *)v162;
    v164 = v_fmuladd32x4(v_shuffle32x4(v158, v158, 2, 2, 6, 6), *(uint128_u *)v79, v_fmuladd32x4(v_shuffle32x4(v158, v158, 1, 1, 5, 5), *(uint128_u *)v162, v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), *(uint128_t *)v78, *(uint128_u *)v80)));
    v165 = (void *)a4 + 192;
    *(v256_u *)v165 = *(v256_u *)v78;
    *(v256_u *)((void *)a4 + 208) = v163;
    v166 = (void *)a4 + 240;
    *(uint128_t *)v166 = v164;
    v167 = (void *)a4 + 256;
    *(v256_u *)v167 = *(v256_u *)v165;
    v168 = (void *)a4 + 288;
    *(uint128_u *)v168 = *(uint128_u *)((void *)a4 + 224);
    *(uint128_u *)&a4->f0x130_32 = *(uint128_u *)v166;
    v169 = *(uint128_t *)v167;
    v170 = (void *)a4 + 272;
    v171 = *(uint128_t *)v170;
    v172 = *(uint128_t *)v168;
    v173 = v_shuffle32x4(v169, v172, 0, 4, 1, 5);
    v174 = v_shuffle32x4(v171, 0, 0, 4, 1, 5);
    v175 = v_shuffle32x4(v_shuffle32x4(v169, v172, 2, 6, 3, 7), v_shuffle32x4(v171, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v176 = v_shuffle32x4(v173, v174, 0, 4, 1, 5);
    v177 = v_shuffle32x4(v173, v174, 2, 6, 3, 7);
    *(uint128_t *)v170 = v177;
    *(uint128_t *)v167 = v176;
    *(uint128_t *)v168 = v175;
    v178 = a4->f0x130_32;
    v179 = a4->f0x134_32;
    v180 = a4->f0x138_32;
    *(uint128_t *)&a4->f0x130_32 = v_fmuladd32x4(v_fneg32x4(v175), v_shuffle32x4(v180, v180, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v177, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v176))));
    return;
}
