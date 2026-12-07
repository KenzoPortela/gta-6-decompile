#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419b5540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1419b5540(struct s_1419b5540_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1419b5540_34 *v1;
    int16_t v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20;
    v256_t v10, v17;
    uint32_t v12;
    void *v13, *v16, *v22, *v23, *v27, *v29, *v40;
    int16_t v21;
    uint128_t v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_1419b6170(a1->f0x0_64, local_80, &local_88, local_90);
    v1 = *(ptr_u *)(*(uint64_u *)(local_88 + 24) + 24);
    v2 = v1->f0x6c_16;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0;
    } else {
        v5 = (uint32_t)v2 * 48;
        __chkstk();
        v4 = (uint64_t)local_98 - v5;
    }
    *(uint32_u *)&local_78[4] = 0;
    *(uint64_u *)&local_78[8] = v4;
    *(uint32_u *)local_78 = v2;
    sub_1419b57a0(a1, local_78, __noarg, a4);
    if (!v3) {
        v6 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v1->f0x28_64 + v7;
            v10 = *(v256_u *)v9;
            v11 = *(uint64_u *)a2 + v8;
            v7 = v7 + 80;
            *(v256_u *)(v11 + 16) = *(v256_u *)(v9 + 16);
            *(v256_u *)v11 = v10;
            v8 = v8 + 48;
        } while (v6 != v7);
    }
    v12 = *(uint32_u *)&local_78[4];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_78[8];
        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
        v15 = 0;
        do {
            v16 = v13 + v15;
            v17 = *(v256_u *)v16;
            v15 = v15 + 48;
            v18 = *(uint64_u *)a2 + (uint64_t)(uint32_t)*(int16_u *)(v16 + 30) * 48;
            *(v256_u *)(v18 + 16) = *(v256_u *)(v16 + 16);
            *(v256_u *)v18 = v17;
        } while (v14 != v15);
    }
    if (v3) {
        return;
    }
    v19 = 0;
    v20 = 32;
    do {
        v21 = *(uint16_u *)(v1->f0x40_64 + (v19 << 1));
        if (v21 != -1) {
            v22 = *(ptr_u *)a2;
            v23 = v22 + (uint64_t)(uint32_t)v21 * 48;
            v24 = *(uint128_t *)(v23 + 32);
            v25 = *(uint128_t *)v23;
            v26 = *(uint32_u *)(v23 + 8);
            v27 = v22 + v20;
            v28 = v_fmul32x4(v24, *(uint128_u *)v27);
            v29 = v27 - 16;
            v30 = v_fmul32x4(v24, *(uint128_u *)v29);
            v31 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v32 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
            v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
            v34 = v_fadd32x4(v33, v33);
            v35 = *(uint32_u *)v23;
            v36 = *(uint32_u *)(v23 + 12);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = *(uint32_u *)(v23 + 4);
            v39 = v_fadd32x4(v_fmuladd32x4(v37, v34, v_fadd32x4(v30, *(uint128_u *)(v23 + 16))), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
            v40 = v27 - 32;
            v41 = *(uint128_t *)v40;
            v42 = v41 ^ u128(0x8000000080000000, 0x8000000080000000);
            v43 = v_shuffle32x4(v42, v41, 0, 5, 2, 7);
            v44 = v_shuffle32x4(v42, v41, 4, 1, 2, 7);
            *(uint128_t *)v40 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle64x2(v41, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v41, v37))));
            *(uint128_t *)v29 = v39;
            *(uint128_t *)v27 = v28;
        }
        v19 = v19 + 1;
        v20 = v20 + 48;
    } while (v2 != v19);
    return;
}

void sub_1419b57a0(struct s_1419b57a0_0 *a1, struct s_1419b57a0_1 *a2, uint64_t a3, uint128_t a4)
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
    struct s_1419b57a0_34 *v1;
    int16_t v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v58, v59, v63, v64, v65, v66, v67, v68, v69, v71, v72, v74,
        v75, v77, v78, v79, v83, v84, v100, v101, v102, v103, v110;
    void *v9, *v57, *v60, *v70, *v130, *v131, *v180, *v182;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v80, v81, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178;
    uint32_t v56, v104, v179, v181;
    int32_t v61;
    v256_t v62, v76;
    int16_t v73, v105;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[72];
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
    sub_1419b6170(a1->f0x0_64, local_130, &local_138, local_140);
    v1 = *(ptr_u *)(*(uint64_u *)(local_138 + 24) + 24);
    v2 = v1->f0x6c_16;
    sub_1419b61c0(a1->f0x14_32, v1, a2, a4);
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_148;
    } else {
        v7 = (uint32_t)v2 * 48;
        __chkstk();
        v4 = (uint64_t)local_148 - v7;
        v8 = (uint32_t)((uint64_t)v2 + 15) & 0xfffffff0;
        __chkstk();
        v5 = v4 - v8;
        v9 = (void *)(v1->f0x38_64 + 48);
        v10 = 0;
        v11 = v4 + 32;
        do {
            v12 = *(uint128_t *)(v9 - 32);
            v13 = *(uint128_t *)(v9 - 48);
            v14 = *(uint128_t *)(v9 - 16);
            v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
            v19 = v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v20 = v_fmuladd32x4(v19, v19, v_fmuladd32x4(v18, v18, v_fmul32x4(v17, v17)));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
            v25 = (uint32_t)v24;
            v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13);
            v27 = v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v12);
            v28 = v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v14);
            v29 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v30 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
            v32 = v_fadd32x4(v31, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
            v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = (uint32_t)v_fcmp_olt32x4(0, v32);
            v35 = rsqrtps(v33);
            v36 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v37 = (uint32_t)v26;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
            v40 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
            v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v43 = v_fadd32x4(v36, v42);
            v44 = v_fsub32x4(v36, v42);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
            v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
            v48 = (uint32_t)v45;
            v49 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v41) & v_fcmp_olt32x4(v38, v41), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v33, 4, 1, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0)))));
            v50 = v_fmul32x4(v49, v49);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = rcpps(v24);
            v55 = *(uint128_t *)v9;
            *(uint8_t *)(v5 + v10) = 2;
            v10 = v10 + 1;
            *(uint128_t *)(v11 - 32) = v_select32x4(v30, v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53)), u128(0x3f80000000000000, 0x0));
            *(uint128_t *)(v11 - 16) = v55;
            *(uint128_t *)v11 = v30 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
            v9 = v9 + 64;
            v11 = v11 + 48;
        } while (v2 != v10);
        v6 = v5;
    }
    v56 = a2->f0x4_32;
    if (__builtin_expect(!!(v56 != 0), 1)) {
        v57 = (void *)a2->f0x8_64;
        v58 = ((uint64_t)v56 << 4) + ((uint64_t)v56 << 5);
        v59 = 0;
        do {
            v60 = v57 + v59;
            v61 = *(uint32_u *)(v60 + 28);
            v62 = *(v256_u *)v60;
            v59 = v59 + 48;
            v63 = (uint32_t)(v61 >> 16);
            v64 = v4 + v63 * 48;
            *(v256_u *)(v64 + 16) = *(v256_u *)(v60 + 16);
            *(v256_u *)v64 = v62;
            *(uint8_t *)(v5 + v63) = (uint8_t)((uint32_t)v61 >> 8);
        } while (v58 != v59);
    }
    v65 = (uint64_t)(uint32_t)(((int32_t)((uint64_t)v2 - 1) >> 5) + 1) << 2;
    v66 = (v65 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v67 = v6 - v66;
    memset(v67, 0, v65);
    if (v3) {
        a2->f0x4_32 = 0;
    } else {
        v68 = (uint32_t)v2 * 48;
        __chkstk();
        v69 = v67 - v68;
        v70 = (void *)v1->f0x40_64;
        v71 = (uint64_t)((uint32_t)v2 << 3) * 3;
        *(uint64_u *)&local_130[56] = 0x8000000080000000;
        *(uint64_u *)&local_130[64] = 0x8000000080000000;
        v72 = 0;
        do {
            v73 = *(uint16_u *)v70;
            if (v73 == -1) {
                v74 = v72 << 1;
                v75 = v4 + v74;
                v76 = *(v256_u *)v75;
                v77 = v69 + v74;
                *(v256_u *)(v77 + 16) = *(v256_u *)(v75 + 16);
                *(v256_u *)v77 = v76;
            } else {
                v78 = v67 + ((uint64_t)((uint32_t)v73 >> 5) << 2);
                *(uint32_u *)v78 = *(uint32_u *)v78 | ((uint32_t)1 << ((uint8_t)v73 & 0x1f));
                v79 = v69 + (uint64_t)(uint32_t)v73 * 48;
                v80 = *(uint128_t *)(v79 + 32);
                v81 = *(uint128_t *)v79;
                v82 = *(uint32_u *)(v79 + 8);
                v83 = v72 << 1;
                v84 = v4 + v83;
                v85 = v_fmul32x4(v80, *(uint128_u *)(v84 + 32));
                v86 = v_fmul32x4(v80, *(uint128_u *)(v84 + 16));
                v87 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v88 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
                v89 = v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v87, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
                v90 = v_fadd32x4(v89, v89);
                v91 = *(uint32_u *)v79;
                v92 = *(uint32_u *)(v79 + 12);
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = *(uint32_u *)(v79 + 4);
                v95 = v_fadd32x4(v_fmuladd32x4(v93, v90, v_fadd32x4(v86, *(uint128_u *)(v79 + 16))), v_fmuladd32x4(v88, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v87)));
                v96 = *(uint128_t *)v84;
                v97 = v96 ^ *(uint128_u *)&local_130[56];
                v98 = v_shuffle32x4(v97, v96, 0, 5, 2, 7);
                v99 = v_shuffle32x4(v97, v96, 4, 1, 2, 7);
                v100 = v69 + v83;
                *(uint128_t *)v100 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle64x2(v96, v97, 1, 2), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fmul32x4(v96, v93))));
                *(uint128_t *)(v100 + 16) = v95;
                *(uint128_t *)(v100 + 32) = v85;
            }
            v72 = v72 + 24;
            v70 = v70 + 2;
        } while (v71 != v72);
        a2->f0x4_32 = 0;
        v101 = 0;
        v102 = v69 + 32;
        v103 = 48;
        v104 = 0;
        do {
            if (__builtin_expect(!!((*(uint32_u *)(v67 + ((uint64_t)((uint32_t)v101 >> 5) << 2)) >> ((uint32_t)v101 & 0x1f)) & 1), 1)) {
                *(uint64_u *)v102 = 0x3f8000003f800000;
                *(uint64_u *)((void *)v102 + 8) = 0x3f8000003f800000;
            }
            v105 = *(uint16_u *)(v1->f0x40_64 + (v101 << 1));
            if (v105 == -1) {
                v106 = *(uint128_t *)(v102 - 16);
                v107 = *(uint128_t *)(v102 - 32);
                v108 = *(uint128_t *)v102;
            } else {
                v109 = *(uint128_t *)&local_130[56];
                v110 = v69 + (uint64_t)(uint32_t)v105 * 48;
                v111 = *(uint128_t *)v110;
                v112 = *(uint128_t *)(v110 + 32);
                v113 = v_shuffle32x4(v111 ^ v109, v111, 0, 1, 2, 7);
                v114 = rcpps(v112);
                v115 = v_fsub32x4(*(uint128_t *)(v102 - 16), *(uint128_u *)(v110 + 16));
                v116 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v112, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114) & v_fcmp_une32x4(v112, v112 ^ v109);
                v117 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
                v118 = *(uint128_t *)(v102 - 32);
                v119 = v_fneg32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7));
                v120 = v_fmuladd32x4(v119, v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v117));
                v121 = v_fadd32x4(v120, v120);
                v122 = *(uint32_u *)(v110 + 12);
                v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                v124 = *(uint32_u *)(v110 + 8);
                v125 = *(uint32_u *)(v110 + 4);
                v126 = *(uint32_u *)v110;
                v127 = v118 ^ v109;
                v128 = v_shuffle32x4(v127, v118, 0, 5, 2, 7);
                v129 = v_shuffle32x4(v127, v118, 4, 1, 2, 7);
                v106 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v123, v121, v115), v_fmuladd32x4(v119, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v117))), v116);
                v107 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0)), v_shuffle32x4(v129, v129, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle64x2(v118, v127, 1, 2), v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v118, v123))))));
                v108 = v_fmul32x4(v116, *(uint128_u *)v102);
            }
            v130 = (void *)v1->f0x38_64;
            *(uint128_t *)&local_130[40] = v106;
            v131 = v130 + v103;
            v132 = *(uint128_t *)v131;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v106, u128(0xba83126fba83126f, 0xba83126fba83126f)), v132) & v_fcmp_ole32x4(v132, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v106))) & 7) == 0) {
                *(uint128_t *)&local_130[24] = v107;
                v133 = *(uint128_t *)(v131 - 48);
                v134 = *(uint128_t *)(v131 - 16);
                v135 = *(uint128_t *)(v131 - 32);
                *(uint128_t *)&local_130[8] = v108;
                v136 = v_shuffle32x4(v133, v134, 0, 4, 1, 5);
                v137 = v_shuffle32x4(v135, 0, 0, 4, 1, 5);
                v138 = v_shuffle32x4(v_shuffle32x4(v133, v134, 2, 6, 3, 7), v_shuffle32x4(v135, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v139 = v_shuffle32x4(v136, v137, 0, 4, 1, 5);
                v140 = v_shuffle32x4(v136, v137, 2, 6, 3, 7);
                v141 = v_fmuladd32x4(v138, v138, v_fmuladd32x4(v140, v140, v_fmul32x4(v139, v139)));
                v142 = rsqrtps(v141);
                v143 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142);
                v144 = (uint32_t)v143;
                v145 = v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v133);
                v146 = v_fmul32x4(v_shuffle32x4(v143, v143, 2, 2, 6, 6), v134);
                v147 = v_fmul32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v135);
                v148 = v_shuffle32x4(v146, v_shuffle32x4(v145, v147, 0, 5, 2, 3), 4, 5, 2, 3);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 6), v_shuffle32x4(v148, v148, 1, 2, 4, 5));
                v150 = v_fadd32x4(v149, v_shuffle32x4(v148, v148, 0, 1, 6, 4));
                v151 = v_shuffle32x4(v_shuffle32x4(v147, v146, 4, 5, 2, 3), v145, 2, 0, 5, 4);
                v152 = v_shuffle32x4(v147, v147, 1, 1, 5, 5);
                v153 = v_shuffle32x4(v_shuffle32x4(v145, v147, 4, 5, 2, 3), v146, 0, 5, 2, 3);
                v154 = v_shuffle32x4(v153, v153, 1, 2, 4, 4);
                v155 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v148, v149), v150, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v156 = v_fsub32x4(v151, v154);
                v157 = v_fadd32x4(v151, v154);
                v158 = rsqrtps(v155);
                v159 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158));
                v160 = (uint32_t)v145;
                v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
                v162 = v_shuffle32x4(v157, v156, 0, 5, 2, 3);
                v163 = (uint32_t)v159;
                v164 = v_shuffle32x4(v157, v156, 4, 1, 2, 3);
                v165 = v_shuffle32x4(v146, v146, 2, 2, 6, 6);
                v107 = *(uint128_t *)&local_130[24];
                v166 = (uint32_t)v_fcmp_olt32x4(0, v150);
                v167 = v_select32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v_shuffle32x4(v156, v155, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v161, v165) & v_fcmp_olt32x4(v152, v165), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v157, v156, 1, 0, 6, 6), v155, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v161, v152), v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v162, v162, 1, 2), v155, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v164, v164, 0, 2, 5, 4), v155, 4, 1, 2, 3)))));
                v168 = v_fmul32x4(v167, v167);
                v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                v171 = rsqrtps(v170);
                v172 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v174 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)));
                v175 = v_select32x4(v174, v_fmul32x4(v167, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171)), u128(0x3f80000000000000, 0x0));
                v108 = *(uint128_t *)&local_130[8];
                if (~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v107), v175) & v_fcmp_ole32x4(v175, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v107))) == 0) {
                    v176 = rcpps(v143);
                    v177 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176) & v174;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v108, u128(0xba83126fba83126f, 0xba83126fba83126f)), v177) & v_fcmp_ole32x4(v177, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v108))) & 7) == 0) goto continue_b21;
                }
            }
            v178 = *(uint128_t *)&local_130[40];
            v180 = (void *)a2->f0x8_64;
            v179 = a2->f0x4_32;
            v181 = ((uint32_t)*(uint8_t *)(v5 + v101) << 8) + v104;
            a2->f0x4_32 = v179 + 1;
            v182 = v180 + (uint64_t)v179 * 48;
            *(uint128_t *)v182 = v107;
            *(uint32_u *)(v182 + 24) = (uint32_t)(v178 >> 64);
            *(uint64_u *)(v182 + 16) = v178;
            *(uint32_u *)(v182 + 28) = v181;
            *(uint128_t *)(v182 + 32) = v108;
        continue_b21:
            v101 = v101 + 1;
            v102 = v102 + 48;
            v103 = v103 + 64;
            v104 = v104 + 0x10000;
        } while (v2 != v101);
    }
    return;
}

void sub_1419b6170(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1419b6170_32 *v1;
    struct s_1419b6170_33 *v2;
    uint64_t v3;

    v1 = (struct s_1419b6170_32 *)sub_1400bf810(a1, 0, 0);
    *(ptr_u *)a4 = v1;
    v2 = (struct s_1419b6170_33 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    *(ptr_u *)a3 = v2;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = *(uint64_u *)(*(uint64_u *)a4 + 8);
    } else {
        v3 = v2->f0x10_64;
    }
    *(uint64_u *)a2 = v3;
    return;
}

void sub_1419b61c0(int32_t a1, struct s_1419b61c0_1 *a2, struct s_1419b61c0_2 *a3, uint128_t a4)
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
    uint128_t xmm2;
    struct s_1419b61c0_32 *v1;
    int32_t v2, v3, v7, v18, v19, v25, v31, v37, v116, v132;
    uint64_t v4, v8, v9, v10, v13, v14, v15, v22, v35, v41, v42, v69, v81, v83, v94, v95, v106, v107,
        v119, v120, v131, v137, v138, v167, v190, v213, v236;
    void *v5, *v6, *v12, *v16, *v38, *v71, *v72, *v82, *v84, *v85, *v133, *v170, *v171, *v193, *v194,
        *v215, *v216, *v239, *v240;
    uint32_t v11, v20, v23, v24, v26, v36, v70, v73, v74, v135, v168, v175, v191, v195, v214, v218, v237;
    v256_t v17;
    uint128_t v21, v29, v39, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v77, v78, v90, v93, v96, v97, v98, v99, v100,
        v101, v102, v105, v108, v109, v110, v111, v112, v113, v114, v118, v121, v122, v123, v124, v125,
        v126, v127, v134, v139, v140, v141, v142, v143, v144, v145, v147, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v169, v172, v173,
        v174, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v192,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v217, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v238;
    float v27, v28, v30, v32, v33, v34, v75, v76, v79, v80, v87, v88, v89, v91, v129, v130, v148;
    struct s_1419b61c0_33 *v40;
    int16_t v50, v103, v115, v128, v146;
    bool v86;
    struct s_1419b61c0_34 *v92;
    struct s_1419b61c0_35 *v104;
    struct s_1419b61c0_36 *v117;
    struct s_1419b61c0_37 *v136;
    uint8_t local_138[32];
    uint32_t local_118;
    uint8_t local_114[28];
    uint8_t local_f4[8];
    uint32_t local_ec;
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
    v1 = *(ptr_u *)&g_1471276e8;
    v2 = *(uint32_u *)&g_1471276f0;
    v3 = a1 / v2;
    v4 = (uint32_t)(a1 % v2);
    v5 = (void *)v1->f0x8_64;
    v6 = (void *)v1->f0x18_64;
    v7 = v1->f0x4_32 - 1;
    v8 = (uint32_t)(v3 < v7 ? v3 : v7);
    v9 = (uint32_t)a2->f0x6c_16 * 48;
    __chkstk();
    v10 = (uint64_t)local_138 - v9;
    v11 = __clobbered_r10;
    if (v11 != 0) {
        v12 = (void *)a2->f0x28_64;
        v13 = (uint64_t)(v11 << 4) * 5;
        v14 = 0;
        v15 = v10;
        do {
            v16 = v12 + v14;
            v17 = *(v256_u *)v16;
            v14 = v14 + 80;
            *(v256_u *)(v15 + 16) = *(v256_u *)(v16 + 16);
            *(v256_u *)v15 = v17;
            v15 = v15 + 48;
        } while (v13 != v14);
    }
    v18 = *(uint32_u *)(v6 + (v4 << 2));
    v19 = *(uint32_u *)(v5 + (v8 << 2));
    if (__builtin_expect(!!((uint8_t)sub_140047dc0(a2, v1->f0x20_32, &local_118) == 0), 0)) {
        return;
    }
    v20 = v1->f0x2c_32;
    v21 = insert128(xmm2, as_u32((float)v19 * 0.017453292f), 0, 32);
    v22 = v10 + (uint64_t)local_118 * 48;
    v23 = *(uint32_u *)(v22 + 16);
    *(float_u *)&local_f4[4] = (float)v18;
    v24 = *(uint32_u *)(v22 + 24);
    v25 = -v19;
    *(uint64_u *)&local_138[8] = (uint32_t)(v25 < 0 ? v19 : v25);
    v26 = v1->f0x40_16;
    *(uint32_u *)&local_114[20] = v23;
    *(uint128_t *)&local_138[16] = v21;
    *(uint32_u *)&local_114[4] = v26;
    *(uint32_u *)&local_114[16] = v24;
    if (v20 != 0) {
        v27 = *(float_u *)&local_f4[4] * -0.017453292f;
        v28 = *(float_u *)&local_114[16] * 0.5f;
        v29 = *(uint128_u *)&local_138[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = 1.0f / *(float_u *)&local_114[20];
        v31 = mulhi_s32((uint32_t)v18, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v18 * 715827883) >> 63);
        v32 = v27 * v30;
        v33 = (float)(v19 / 30 * v31) * 0.02f;
        v34 = (float)v31 * -0.1f * v30;
        v35 = 0;
        v21 = (uint128_t)as_u32(v27);
        v36 = v20;
        do {
            if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v1->f0x30_64 + (v35 << 2)), &local_ec) == 0) goto continue_b7;
            v37 = local_ec;
            v38 = (void *)a2->f0x28_64;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                v40 = v38 + (int64_t)v37 * 80;
                v39 = 0;
                for (;;) {
                    v41 = v40->f0x48_16;
                    v42 = v10 + ((uint32_t)(v41 * 3) << 4);
                    v43 = v_fmul32x4(v39, *(uint128_u *)(v42 + 32));
                    v44 = *(uint128_t *)v42;
                    v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                    v46 = v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7));
                    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
                    v48 = v_fadd32x4(v47, v47);
                    v49 = *(uint32_u *)(v42 + 12);
                    v50 = v40->f0x46_16;
                    v39 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fadd32x4(v43, *(uint128_u *)(v42 + 16))), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
                    if (v50 < 0) break;
                    if (v40 != NULL) {
                        v40 = (void *)v40 + (v50 - v41) * 80;
                    } else {
                        break;
                    }
                }
            }
            v51 = insert128(v39, as_u32(f32_fma(v32, as_f32((uint32_t)v39), -v33)), 0, 32);
            v52 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, v29, 0, 4, 2, 3), insert128(a4, as_u32(v34 * (as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) - v28)), 0, 32), 0, 1, 4, 3), v51, 0, 1, 2, 4);
            v53 = v_fmul32x4(v52, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v55 = v_sitof32x4(v54);
            v56 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v55, v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v52, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v57 = v_fmul32x4(v56, v56);
            v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
            v59 = v54 & u128(0x100000001, 0x100000001);
            v60 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v_select32x4(v_eq32x4(v59, 0), v58, v60);
            v62 = v_select32x4(v_sub32x4(0, v59), v58, v60);
            v63 = v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
            v64 = v_select32x4(v_eq32x4(v_sub32x4(v54, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
            v65 = (uint32_t)v63;
            v66 = (uint32_t)v64;
            v67 = v_shuffle32x4(v63, v64, 2, 2, 6, 6);
            v68 = v_shuffle32x4(v64, v63, 2, 2, 6, 6);
            v69 = v10 + (uint64_t)(uint32_t)v37 * 48;
            *(uint128_t *)v69 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v64, 1, 1, 5, 5), v_shuffle32x4(v66, v66, 0, 0, 0, 0)), v_shuffle32x4(v67, v67, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v64, v63, 1, 1, 5, 5)), v_shuffle32x4(v68, v68, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v70 = a3->f0x4_32;
            v21 = *(uint128_t *)(v69 + 32);
            v71 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v70 + 1;
            v72 = v71 + (uint64_t)v70 * 48;
            *(uint128_u *)(v72 + 12) = *(uint128_u *)(v69 + 12);
            *(uint128_t *)v72 = *(uint128_t *)v69;
            *(uint32_u *)(v72 + 28) = (uint32_t)(v37 << 16) | 0x400;
            *(uint128_t *)(v72 + 32) = v21;
            v36 = v1->f0x2c_32;
        continue_b7:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v73 = *(uint32_u *)&local_114[4];
    v74 = v73 - 1;
    if (v73 != 1) {
        v75 = f32_fma((float)(int32_t)((*(uint64_u *)&local_138[8] * 0x88888889) >> 36), 0.133238f, 1.0f);
        v76 = *(float_u *)&local_f4[4] * 0.017453292f;
        v77 = *(uint128_t *)&local_138[16];
        *(uint64_u *)&local_114[4] = v74;
        v78 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = -1.0f / *(float_u *)&local_114[20];
        v80 = v76 * v79;
        v81 = 0;
        v21 = insert128(0xbf800000, as_u32(v79), 0, 32);
        do {
            v82 = (void *)v1->f0x38_64;
            *(uint64_u *)&local_114[20] = v81;
            v83 = v81 * 24;
            v84 = v82 + v83;
            if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v84, &local_ec) == 0) goto continue_b43;
            v85 = (void *)a2->f0x28_64;
            v86 = v85 == NULL;
            if (v86) {
                *(uint32_u *)local_f4 = 0xffffffff;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v84 + 24), local_f4) == 0) {
                    v87 = v80 * 0.0f;
                    *(uint32_u *)&local_f4[4] = local_ec;
                    v88 = 0.0f;
                    v89 = 0.0f;
                    v90 = (uint128_t)as_u32(v87);
                    goto L_b30;
                }
                v91 = 0.0f;
                v88 = 0.0f;
            } else {
                v92 = v85 + (int64_t)(int32_t)local_ec * 80;
                v93 = 0;
                for (;;) {
                    v94 = v92->f0x48_16;
                    v95 = v10 + ((uint32_t)(v94 * 3) << 4);
                    v96 = v_fmul32x4(v93, *(uint128_u *)(v95 + 32));
                    v97 = *(uint128_t *)v95;
                    v98 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                    v99 = v_fneg32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7));
                    v100 = v_fmuladd32x4(v99, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v98, v_shuffle32x4(v96, v96, 2, 0, 5, 7)));
                    v101 = v_fadd32x4(v100, v100);
                    v102 = *(uint32_u *)(v95 + 12);
                    v103 = v92->f0x46_16;
                    v93 = v_fadd32x4(v_fmuladd32x4(v101, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fadd32x4(v96, *(uint128_u *)(v95 + 16))), v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v98)));
                    if (v103 < 0) break;
                    if (v92 != NULL) {
                        v92 = (void *)v92 + (v103 - v94) * 80;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)local_f4 = 0xffffffff;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(v84 + 24), local_f4) == 0) {
                    v91 = as_f32((uint32_t)v93);
                    v88 = 0.0f;
                } else if (v86) {
                    v91 = as_f32((uint32_t)v93);
                    v88 = 0.0f;
                } else {
                    v104 = v85 + (int64_t)*(int32_u *)local_f4 * 80;
                    v105 = 0;
                    for (;;) {
                        v106 = v104->f0x48_16;
                        v107 = v10 + ((uint32_t)(v106 * 3) << 4);
                        v108 = v_fmul32x4(v105, *(uint128_u *)(v107 + 32));
                        v109 = *(uint128_t *)v107;
                        v110 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
                        v111 = v_fneg32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7));
                        v112 = v_fmuladd32x4(v111, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v110, v_shuffle32x4(v108, v108, 2, 0, 5, 7)));
                        v113 = v_fadd32x4(v112, v112);
                        v114 = *(uint32_u *)(v107 + 12);
                        v115 = v104->f0x46_16;
                        v105 = v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fadd32x4(v108, *(uint128_u *)(v107 + 16))), v_fmuladd32x4(v111, v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v110)));
                        if (v115 < 0) {
                            v91 = as_f32((uint32_t)v93);
                            v88 = as_f32((uint32_t)v105);
                            break;
                        }
                        if (v104 == NULL) {
                            v91 = as_f32((uint32_t)v93);
                            v88 = as_f32((uint32_t)v105);
                            break;
                        }
                        v104 = (void *)v104 + (v115 - v106) * 80;
                    }
                }
            }
            v116 = local_ec;
            v90 = (uint128_t)as_u32(v80 * v91);
            v87 = v80 * v88;
            *(uint32_u *)&local_f4[4] = v116;
            if (v86) {
                v89 = 0.0f;
            } else {
                v117 = v85 + (int64_t)v116 * 80;
                v118 = 0;
                for (;;) {
                    v119 = v117->f0x48_16;
                    v120 = v10 + ((uint32_t)(v119 * 3) << 4);
                    v121 = v_fmul32x4(v118, *(uint128_u *)(v120 + 32));
                    v122 = *(uint128_t *)v120;
                    v123 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
                    v124 = v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7));
                    v125 = v_fmuladd32x4(v124, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v123, v_shuffle32x4(v121, v121, 2, 0, 5, 7)));
                    v126 = v_fadd32x4(v125, v125);
                    v127 = *(uint32_u *)(v120 + 12);
                    v128 = v117->f0x46_16;
                    v118 = v_fadd32x4(v_fmuladd32x4(v126, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fadd32x4(v121, *(uint128_u *)(v120 + 16))), v_fmuladd32x4(v124, v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v123)));
                    if (v128 < 0) {
                        v89 = as_f32((uint32_t)v118);
                        break;
                    }
                    if (v117 == NULL) {
                        v89 = as_f32((uint32_t)v118);
                        break;
                    }
                    v117 = (void *)v117 + (v128 - v119) * 80;
                }
            }
        L_b30:
            if (__builtin_expect(!!(*(uint32_u *)(v84 + 12) != 0), 1)) {
                v129 = 1.0f / (v88 - v89);
                v130 = v75 * (as_f32((uint32_t)v90) + (as_f32((uint32_t)v90) - v87));
                v131 = 0;
                do {
                    if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)(*(uint64_u *)(v82 + v83 + 16) + (v131 << 2)), local_114) == 0) goto continue_b33;
                    v132 = *(uint32_u *)local_114;
                    v133 = (void *)a2->f0x28_64;
                    if (v133 == NULL) {
                        v134 = 0;
                        v135 = *(uint64_u *)&local_114[20];
                    } else {
                        v135 = *(uint64_u *)&local_114[20];
                        v136 = v133 + (int64_t)v132 * 80;
                        v134 = 0;
                        for (;;) {
                            v137 = v136->f0x48_16;
                            v138 = v10 + ((uint32_t)(v137 * 3) << 4);
                            v139 = v_fmul32x4(v134, *(uint128_u *)(v138 + 32));
                            v140 = *(uint128_t *)v138;
                            v141 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                            v142 = v_fneg32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7));
                            v143 = v_fmuladd32x4(v142, v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v141, v_shuffle32x4(v139, v139, 2, 0, 5, 7)));
                            v144 = v_fadd32x4(v143, v143);
                            v145 = *(uint32_u *)(v138 + 12);
                            v146 = v136->f0x46_16;
                            v134 = v_fadd32x4(v_fmuladd32x4(v144, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fadd32x4(v139, *(uint128_u *)(v138 + 16))), v_fmuladd32x4(v142, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v144, v144, 2, 0, 5, 7), v141)));
                            if (v146 < 0) break;
                            if (v136 != NULL) {
                                v136 = (void *)v136 + (v146 - v137) * 80;
                            } else {
                                break;
                            }
                        }
                    }
                    v147 = v_shuffle64x2(v134, v134, 1, 2);
                    if (v135 != 0) {
                        if (v135 != 1) goto continue_b33;
                        v148 = *(float_u *)&local_114[16] * 0.5f;
                        v149 = insert128(0x3e086f8b, as_u32(v130 * (v148 / v148 - as_f32((uint32_t)v147))), 0, 32);
                    } else {
                        v149 = insert128(0x3f800000, as_u32(v129 * (v130 * as_f32((uint32_t)v147))), 0, 32);
                    }
                    v150 = v_shuffle32x4(v_shuffle32x4(v77, v77, -1, 4, -1, -1), v149, 0, 1, 4, 3);
                    v151 = v_fmul32x4(v150, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v152 = v_ftosi_rtz32x4(v_fadd32x4(v151, (v151 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v153 = v_sitof32x4(v152);
                    v154 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v153, v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v150, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v155 = v_fmul32x4(v154, v154);
                    v156 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
                    v157 = v152 & u128(0x100000001, 0x100000001);
                    v158 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v159 = v_select32x4(v_eq32x4(v157, 0), v156, v158);
                    v160 = v_select32x4(v_sub32x4(0, v157), v156, v158);
                    v161 = v_select32x4(v_eq32x4(v152 & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v162 = v_select32x4(v_eq32x4(v_sub32x4(v152, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v163 = (uint32_t)v161;
                    v164 = (uint32_t)v162;
                    v165 = v_shuffle32x4(v161, v162, 2, 2, 6, 6);
                    v166 = v_shuffle32x4(v162, v161, 2, 2, 6, 6);
                    v167 = v10 + (uint64_t)(uint32_t)v132 * 48;
                    *(uint128_t *)v167 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v161, v162, 1, 1, 5, 5), v_shuffle32x4(v164, v164, 0, 0, 0, 0)), v_shuffle32x4(v165, v165, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v162, v161, 1, 1, 5, 5)), v_shuffle32x4(v166, v166, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                    v168 = a3->f0x4_32;
                    v169 = *(uint128_t *)(v167 + 32);
                    v170 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v168 + 1;
                    v171 = v170 + (uint64_t)v168 * 48;
                    *(uint128_u *)(v171 + 12) = *(uint128_u *)(v167 + 12);
                    *(uint128_t *)v171 = *(uint128_t *)v167;
                    *(uint32_u *)(v171 + 28) = (uint32_t)(v132 << 16) | 0x400;
                    *(uint128_t *)(v171 + 32) = v169;
                continue_b33:
                    v82 = (void *)v1->f0x38_64;
                    v131 = v131 + 1;
                } while (v131 < *(uint32_u *)(v82 + v83 + 12));
            }
            v172 = v_shuffle32x4(v_shuffle32x4(v90, v78, 0, 4, -1, -1), v90, 0, 1, -1, 4);
            v173 = v_fmul32x4(v172, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v174 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v175 = *(uint32_u *)&local_f4[4];
            v176 = v_sitof32x4(v174);
            v177 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v176, v_fmuladd32x4(v176, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v172, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v178 = v_fmul32x4(v177, v177);
            v179 = v_fmuladd32x4(v178, v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v180 = v_fmuladd32x4(v_fmul32x4(v178, v177), v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v177);
            v181 = v174 & u128(0x100000001, 0x100000001);
            v182 = v_select32x4(v_eq32x4(v181, 0), v180, v179);
            v183 = v_select32x4(v_sub32x4(0, v181), v180, v179);
            v184 = v_select32x4(v_eq32x4(v174 & u128(0x200000002, 0x200000002), 0), v182, v182 ^ u128(0x8000000080000000, 0x8000000080000000));
            v185 = v_select32x4(v_eq32x4(v_sub32x4(v174, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v183, v183 ^ u128(0x8000000080000000, 0x8000000080000000));
            v186 = (uint32_t)v184;
            v187 = (uint32_t)v185;
            v188 = v_shuffle32x4(v184, v185, 2, 2, 6, 6);
            v189 = v_shuffle32x4(v185, v184, 2, 2, 6, 6);
            v190 = v10 + (uint64_t)v175 * 48;
            *(uint128_t *)v190 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v184, v185, 1, 1, 5, 5), v_shuffle32x4(v187, v187, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v185, v184, 1, 1, 5, 5), v_shuffle32x4(v186, v186, 0, 0, 0, 0)), v_shuffle32x4(v189, v189, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v191 = a3->f0x4_32;
            v192 = *(uint128_t *)(v190 + 32);
            a3->f0x4_32 = v191 + 1;
            v193 = (void *)a3->f0x8_64;
            v194 = v193 + (uint64_t)v191 * 48;
            *(uint128_u *)(v194 + 12) = *(uint128_u *)(v190 + 12);
            *(uint128_t *)v194 = *(uint128_t *)v190;
            *(uint32_u *)(v194 + 28) = (v175 << 16) | 0x400;
            *(uint128_t *)(v194 + 32) = v192;
            v195 = *(uint32_u *)local_f4;
            if (__builtin_expect(!!(v195 == -1), 0)) {
                v21 = u128(0x100000001, 0x100000001);
            } else {
                v196 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v76), v78, 0, 4, -1, -1), (uint128_t)as_u32(v76), 0, 1, -1, 4);
                v197 = v_fmul32x4(v196, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v198 = v_ftosi_rtz32x4(v_fadd32x4(v197, (v197 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v199 = v_sitof32x4(v198);
                v200 = v198 & u128(0x100000001, 0x100000001);
                v201 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v199, v_fmuladd32x4(v199, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v196, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v202 = v_fmul32x4(v201, v201);
                v203 = v_fmuladd32x4(v_fmul32x4(v202, v201), v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v201);
                v204 = v_fmuladd32x4(v202, v_fmuladd32x4(v202, v_fmuladd32x4(v202, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v205 = v_select32x4(v_eq32x4(v200, 0), v203, v204);
                v206 = v_select32x4(v_sub32x4(0, v200), v203, v204);
                v207 = v_select32x4(v_eq32x4(v198 & u128(0x200000002, 0x200000002), 0), v205, v205 ^ u128(0x8000000080000000, 0x8000000080000000));
                v208 = v_select32x4(v_eq32x4(v_sub32x4(v198, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v206, v206 ^ u128(0x8000000080000000, 0x8000000080000000));
                v209 = (uint32_t)v207;
                v210 = (uint32_t)v208;
                v211 = v_shuffle32x4(v207, v208, 2, 2, 6, 6);
                v212 = v_shuffle32x4(v208, v207, 2, 2, 6, 6);
                v213 = v10 + (uint64_t)v195 * 48;
                *(uint128_t *)v213 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v207, v208, 1, 1, 5, 5), v_shuffle32x4(v210, v210, 0, 0, 0, 0)), v_shuffle32x4(v211, v211, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_shuffle32x4(v208, v207, 1, 1, 5, 5)), v_shuffle32x4(v212, v212, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v214 = a3->f0x4_32;
                v21 = *(uint128_t *)(v213 + 32);
                v215 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v214 + 1;
                v216 = v215 + (uint64_t)v214 * 48;
                *(uint128_u *)(v216 + 12) = *(uint128_u *)(v213 + 12);
                *(uint128_t *)v216 = *(uint128_t *)v213;
                *(uint32_u *)(v216 + 28) = (v195 << 16) | 0x400;
                *(uint128_t *)(v216 + 32) = v21;
            }
        continue_b43:
            v81 = *(uint64_u *)&local_114[20] + 1;
        } while (v81 != *(uint64_u *)&local_114[4]);
    }
    if ((uint8_t)sub_140047dc0(a2, v1->f0x24_32, &local_ec) != 0) {
        v217 = v_shuffle32x4(v21, (uint128_t)*(uint32_u *)&local_138[16], -1, 4, -1, -1);
        v218 = local_ec;
        v219 = v_fmul32x4(v217, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v220 = (v219 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v221 = v_ftosi_rtz32x4(v_fadd32x4(v219, v220));
        v222 = v_sitof32x4(v221);
        v223 = v_fmuladd32x4(v222, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v222, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v217, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v224 = v_fmul32x4(v223, v223);
        v225 = v_fmuladd32x4(v_fmul32x4(v224, v223), v_fmuladd32x4(v224, v_fmuladd32x4(v224, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v223);
        v226 = v221 & u128(0x100000001, 0x100000001);
        v227 = v_fmuladd32x4(v224, v_fmuladd32x4(v224, v_fmuladd32x4(v224, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v228 = v_select32x4(v_eq32x4(v226, 0), v225, v227);
        v229 = v_select32x4(v_sub32x4(0, v226), v225, v227);
        v230 = v_select32x4(v_eq32x4(v_sub32x4(v221, v_eq32x4(v220, v220)) & u128(0x200000002, 0x200000002), 0), v229, v229 ^ u128(0x8000000080000000, 0x8000000080000000));
        v231 = v_select32x4(v_eq32x4(v221 & u128(0x200000002, 0x200000002), 0), v228, v228 ^ u128(0x8000000080000000, 0x8000000080000000));
        v232 = (uint32_t)v230;
        v233 = (uint32_t)v231;
        v234 = v_shuffle32x4(v231, v230, 2, 2, 6, 6);
        v235 = v_shuffle32x4(v230, v231, 2, 2, 6, 6);
        v236 = v10 + (uint64_t)v218 * 48;
        *(uint128_t *)v236 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v231, v230, 1, 1, 5, 5), v_shuffle32x4(v232, v232, 0, 0, 0, 0)), v_shuffle32x4(v234, v234, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_shuffle32x4(v230, v231, 1, 1, 5, 5)), v_shuffle32x4(v235, v235, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v237 = a3->f0x4_32;
        v238 = *(uint128_t *)(v236 + 32);
        v239 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v237 + 1;
        v240 = v239 + (uint64_t)v237 * 48;
        *(uint128_u *)(v240 + 12) = *(uint128_u *)(v236 + 12);
        *(uint128_t *)v240 = *(uint128_t *)v236;
        *(uint32_u *)(v240 + 28) = (v218 << 16) | 0x400;
        *(uint128_t *)(v240 + 32) = v238;
    }
    return;
}
