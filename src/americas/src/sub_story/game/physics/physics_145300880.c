#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145300880.h"
#include "americas/src/sub_story/game/physics/physics_14017dc30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

struct s_145035cc0_3 *sub_145300880(struct s_145300880_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v3;
    uint32_t v2, v5;
    struct s_145035cc0_3 *v4;
    uint64_t v6, v7, v8, v9;
    uint128_t v10, v11, v12;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x58_32;
    v2 = a6;
    v3 = a4 - a3;
    a1->f0x58_32 = v1 + 1;
    v4 = (struct s_145035cc0_3 *)(((int64_t)v1 << 4) + a1->f0x50_64);
    if (__builtin_expect(!!(v3 > (int32_t)a5), 1)) {
        v5 = a7;
        local_58 = *(uint128_t *)((void *)a1 + 64);
        v6 = sub_145300aa0(&local_58, a2, (uint32_t)a3, a4, &local_5c);
        if ((uint32_t)v6 != v5) {
            sub_145300a50(a2, (uint32_t)a3, a4, (uint32_t)v6, local_5c);
        }
        v7 = (uint32_t)sub_145300a10((uint32_t)a3, a4, a5);
        v8 = sub_145300880(a1, a2, (uint32_t)a3, v7, a5, a6, (uint32_t)v6);
        v9 = sub_145300880(a1, a2, v7, a4, a5, a6, (uint32_t)v6);
        *(uint16_u *)((void *)v4 + 12) = a1->f0x58_32 - v1;
        v10 = *(uint128_u *)v8;
        v11 = *(uint128_u *)v9;
        v12 = v_smax16x8(v10, v11);
        *(uint64_u *)v4 = v_shuffle16x8(v_smin16x8(v10, v11), v12, 0, 1, 2, 11, 4, 5, 6, 7);
        *(uint32_u *)((void *)v4 + 8) = (uint32_t)(v12 >> 64);
    } else {
        sub_145035cc0(a2, (uint32_t)a3, a4, v4);
        *(uint8_t *)((void *)v4 + 14) = v3;
        *(uint16_u *)((void *)v4 + 12) = (~v2 & *(uint16_u *)(a2 + (int64_t)a3 * 22 + 14)) | (v2 & a3);
    }
    return v4;
}

int32_t sub_145300a10(uint64_t a1, uint64_t a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;

    v1 = (int32_t)(a2 + a1) >> 1;
    v2 = (uint32_t)a2 - v1;
    v3 = v1 - (uint32_t)a1;
    if (__builtin_expect(!!(v2 > v3), 0)) {
        return (a3 - v3 % a3) % a3 + v1;
    }
    return v1 - (a3 - v2 % a3) % a3;
}

void sub_145300a50(void *a1, int32_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2;

    v1 = (int64_t)a3 * 22;
    v2 = (int64_t)a2 * 22;
    sub_145300d70(a1 + v2, a1 + v1, ((int64_t)(v1 - v2) >> 1) * 3353953467947191203, ((uint64_t)a5 << 32) | a4); return;
}

int32_t sub_145300aa0(void *a1, void *a2, int32_t a3, int32_t a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm13;
    void *v1;
    uint64_t v2, v4;
    struct s_145300aa0_32 *v3, *v11;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v22, v23;

    v1 = (void *)a5;
    v3 = a2 + (int64_t)a3 * 22 + 22;
    v2 = a4;
    v4 = v2 + (uint64_t)a2 + v2 * 21;
    if (__builtin_expect(!!((uint64_t)v3 >= v4), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v7 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v_fadd32x4(v7, u128(0x4000000040000000, 0x4000000040000000));
            v8 = v_shuffle32x4(v_shuffle32x4(xmm7, insert128(xmm13, as_u32((float)(int32_t)*(int16_u *)((void *)v3 - 22) * 0.00390625f), 0, 32), 4, 5, 2, 3), v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)((void *)v3 - 20))), u128(0x3b8000003b800000, 0x3b8000003b800000)), 0, 3, 4, 5);
            xmm7 = v_shuffle32x4(v8, v8, 0, 2, 7, 5);
            v9 = v_shuffle32x4(v_shuffle32x4(xmm8, insert128(xmm13, as_u32((float)(int32_t)*(int16_u *)((void *)v3 - 6) * 0.00390625f), 0, 32), 4, 5, 2, 3), v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)((void *)v3 - 4))), u128(0x3b8000003b800000, 0x3b8000003b800000)), 0, 3, 4, 5);
            xmm8 = v_shuffle32x4(v9, v9, 0, 2, 7, 5);
            v10 = v_shuffle32x4(v_shuffle32x4(xmm9, insert128(xmm13, as_u32((float)(int32_t)(int16_t)v3->f0x0_16 * 0.00390625f), 0, 32), 4, 5, 2, 3), v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)v3->f0x2_32)), u128(0x3b8000003b800000, 0x3b8000003b800000)), 0, 3, 4, 5);
            xmm9 = v_shuffle32x4(v10, v10, 0, 2, 7, 5);
            v11 = (void *)v3 + 44;
            v12 = v_shuffle32x4(v_shuffle32x4(xmm10, insert128(xmm13, as_u32((float)(int32_t)(int16_t)v3->f0x10_16 * 0.00390625f), 0, 32), 4, 5, 2, 3), v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)v3->f0x12_32)), u128(0x3b8000003b800000, 0x3b8000003b800000)), 0, 3, 4, 5);
            xmm10 = v_shuffle32x4(v12, v12, 0, 2, 7, 5);
            v13 = v_fmul32x4(v_fadd32x4(xmm8, xmm7), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = v_fmul32x4(v_fadd32x4(xmm10, xmm9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v6 = v_fadd32x4(v14, v_fadd32x4(v13, v6));
            v5 = v_fmuladd32x4(v14, v14, v_fmuladd32x4(v13, v13, v5));
            v3 = v11;
        } while ((uint64_t)v3 < v4);
    }
    v15 = *(uint128_t *)a1;
    if (__builtin_expect(!!(((uint8_t)(a4 - a3) & 1) != 0), 0)) {
        v16 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v4 - 20))), u128(0x3b8000003b800000, 0x3b8000003b800000));
        v17 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v4 - 4))), u128(0x3b8000003b800000, 0x3b8000003b800000));
        v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(insert128(insert128(xmm13, as_u32((float)(int32_t)*(int16_u *)(v4 - 6) * 0.00390625f), 0, 32), (uint64_t)v17, 64, 64), v17, 0, 2, 5, 7), v_shuffle32x4(insert128(insert128(xmm13, as_u32((float)(int32_t)*(int16_u *)(v4 - 22) * 0.00390625f), 0, 32), (uint64_t)v16, 64, 64), v16, 0, 2, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_fadd32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmuladd32x4(v18, v18, v5);
        v6 = v_fadd32x4(v18, v6);
    }
    v19 = v_fmul32x4(v6, v15);
    v20 = v_fmuladd32x4(v_fmul32x4(v7, v5), v_fmul32x4(v15, v15), v_fneg32x4(v_fmul32x4(v19, v19)));
    v21 = v_fcmp_olt32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v20) & u128(0x4, 0x200000001);
    v22 = v_shuffle32x4(v21, v21, 2, 3, 6, 7) | v_shuffle32x4(v21, v21, 1, 1, 5, 5) | v21;
    v23 = *(uint32_u *)(g_14667bd40 + ((uint64_t)v22 << 2));
    *(uint32_u *)v1 = 3 - (*(uint32_u *)(g_14667bd40 + ((uint64_t)(v22 ^ 7) << 2)) + v23);
    return v23;
}

void sub_145300d70(struct s_145300d70_0 *a1, struct s_145300d70_0 *a2, uint64_t a3, int64_t a4)
{
    uint64_t v1, v3, v6, v7, v8, v9, v15, v16, v20, v26, v29, v37, v45, v47, v51, v58, v61, v68, v73,
        v74, v75, v77, v83, v92, v100, v107, v114, v121, v126, v133, v140, v147, v154, v157, v162, v167,
        v174, v179, v196, v198, v199, v203, v205, v210, v212, v216, v218, v219, v223, v225, v230, v232;
    struct s_145300d70_0 *v2, *v153, *v160, *v161, *v173, *v185, *v188, *v194, *v197, *v207, *v214, *v215,
        *v217, *v227, *v233, *v234;
    uint64_t v4;
    void *v5, *v10, *v12, *v17, *v18, *v21, *v22, *v25, *v27, *v30, *v31, *v33, *v34, *v38, *v39, *v41,
        *v43, *v48, *v49, *v52, *v53, *v57, *v59, *v62, *v64, *v65, *v69, *v70, *v72, *v76, *v78, *v79,
        *v80, *v84, *v85, *v88, *v89, *v90, *v93, *v94, *v97, *v101, *v102, *v104, *v108, *v109, *v112,
        *v115, *v116, *v118, *v122, *v123, *v125, *v127, *v128, *v129, *v130, *v134, *v135, *v138, *v141,
        *v142, *v144, *v148, *v149, *v151, *v152, *v155, *v156, *v158, *v159, *v163, *v164, *v168, *v169,
        *v175, *v176, *v180, *v181, *v186, *v187, *v189, *v190, *v191, *v192, *v193, *v200, *v204, *v208,
        *v211, *v220, *v224, *v228, *v231;
    uint32_t v11, v13, v42, v44, v54;
    int32_t v14, v19, v24, v28, v35, v36, v46, v50, v56, v60, v63, v66, v67, v81, v82, v87, v91, v98,
        v99, v105, v106, v111, v113, v119, v120, v131, v132, v137, v139, v145, v146, v165, v166, v170,
        v171, v177, v178, v182, v183, v201, v202, v209, v221, v222, v226, v229;
    bool v23, v32, v40, v55, v71, v86, v95, v103, v110, v117, v124, v136, v143, v150, v172, v184, v195,
        v206, v213;
    struct s_145300d70_32 *v96;
    uint8_t local_b8[120];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 725) {
        v1 = (int32_t)a4;
        v2 = a2;
        v3 = a4 >> 32;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_1447bd500(a1, v2, a4);
                v4 = (uint64_t)v2 - (uint64_t)a1;
                if (v4 < 23) {
                    return;
                }
                do {
                    sub_1447bd750(a1, v2, a4);
                    v2 = (void *)v2 - 22;
                    v4 = v4 - 22;
                } while (v4 > 22);
                return;
            }
            *(ptr_u *)&local_b8[112] = a2;
            v5 = (void *)v2 - 22;
            v6 = (uint64_t)v5 - (uint64_t)a1;
            v7 = (((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 1) * 3353953467947191203) >> 1;
            v8 = v7 * 21;
            a2 = (void *)a1 + v7 + v8;
            if (__builtin_expect(!!((int64_t)v6 > 880), 1)) {
                *(uint64_u *)&local_b8[104] = v8;
                *(ptr_u *)&local_b8[88] = v5;
                v9 = v1 << 1;
                v10 = (void *)a1 + v9;
                v11 = *(int16_u *)v10;
                v12 = v10 + 16;
                v13 = *(int16_u *)v12;
                *(uint64_u *)&local_b8[72] = v3;
                v14 = v13 + v11;
                v15 = ((v6 >> 1) * 0x2e8ba2e8ba2e8ba3 + 1) >> 3;
                v16 = (uint64_t)a1 + v15 + v15 * 21;
                v17 = (void *)(v16 + v9);
                v18 = v17 + 16;
                v19 = *(int16_u *)v18 + (int32_t)*(int16_u *)v17;
                if (v19 == v14) {
                    v20 = v3 << 1;
                    v21 = (void *)a1 + v20;
                    v22 = (void *)(v16 + v20);
                    v23 = *(int16_u *)(v22 + 16) + (int32_t)*(int16_u *)v22 <= *(int16_u *)(v21 + 16) + (int32_t)*(int16_u *)v21;
                } else {
                    v23 = v19 <= v14;
                }
                if (v23) {
                    v24 = v19;
                } else {
                    v25 = (void *)(v16 + 14);
                    *(uint64_u *)&local_b8[46] = *(uint64_u *)v25;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v16;
                    *(uint64_u *)v25 = a1->f0xe_64;
                    *(uint128_u *)v16 = *(uint128_u *)a1;
                    a1->f0xe_64 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)a1 = *(uint128_t *)&local_b8[32];
                    v24 = *(int16_u *)v18 + (int32_t)*(int16_u *)v17;
                }
                v26 = v15 * 44 + (uint64_t)a1;
                v27 = (void *)(v26 + v9);
                v28 = *(int16_u *)(v27 + 16) + (int32_t)*(int16_u *)v27;
                if (v28 == v24) {
                    v29 = *(uint64_u *)&local_b8[72] << 1;
                    v30 = (void *)(v16 + v29);
                    v31 = (void *)(v26 + v29);
                    v32 = *(int16_u *)(v31 + 16) + (int32_t)*(int16_u *)v31 <= *(int16_u *)(v30 + 16) + (int32_t)*(int16_u *)v30;
                } else {
                    v32 = v28 <= v24;
                }
                if (!v32) {
                    v33 = (void *)(v26 + 14);
                    *(uint64_u *)&local_b8[46] = *(uint64_u *)v33;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v26;
                    v34 = (void *)(v16 + 14);
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    *(uint128_u *)v26 = *(uint128_u *)v16;
                    *(uint128_u *)v16 = *(uint128_t *)&local_b8[32];
                    *(uint64_u *)v34 = *(uint64_u *)&local_b8[46];
                    v35 = *(int16_u *)v18 + (int32_t)*(int16_u *)v17;
                    v36 = *(int16_u *)v12 + (int32_t)*(int16_u *)v10;
                    if (v35 == v36) {
                        v37 = *(uint64_u *)&local_b8[72] << 1;
                        v38 = (void *)a1 + v37;
                        v39 = (void *)(v16 + v37);
                        v40 = *(int16_u *)(v39 + 16) + (int32_t)*(int16_u *)v39 <= *(int16_u *)(v38 + 16) + (int32_t)*(int16_u *)v38;
                    } else {
                        v40 = v35 <= v36;
                    }
                    if (__builtin_expect(!!(!v40), 0)) {
                        *(uint64_u *)&local_b8[46] = *(uint64_u *)v34;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)v16;
                        *(uint64_u *)v34 = a1->f0xe_64;
                        *(uint128_u *)v16 = *(uint128_u *)a1;
                        a1->f0xe_64 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)a1 = *(uint128_t *)&local_b8[32];
                    }
                }
                v41 = (void *)a2 + v9;
                v42 = *(int16_u *)v41;
                v43 = v41 + 16;
                v44 = *(int16_u *)v43;
                v45 = (-v15 << 2) - v15;
                *(uint64_u *)&local_b8[96] = v45;
                v46 = v44 + v42;
                v47 = (v45 << 2) - v15 - v15 + (uint64_t)a2;
                v48 = (void *)(v47 + v9);
                v49 = v48 + 16;
                v50 = *(int16_u *)v49 + (int32_t)*(int16_u *)v48;
                if (v46 == v50) {
                    v51 = *(uint64_u *)&local_b8[72] << 1;
                    v52 = (void *)(v47 + v51);
                    *(uint32_u *)&local_b8[68] = *(int16_u *)v52;
                    *(uint32_u *)&local_b8[84] = *(int16_u *)(v52 + 16) + *(uint32_u *)&local_b8[68];
                    v53 = (void *)a2 + v51;
                    v54 = *(int16_u *)(v53 + 16);
                    *(uint32_u *)&local_b8[68] = *(int16_u *)v53;
                    v55 = (int32_t)(v54 + *(uint32_u *)&local_b8[68]) <= *(int32_u *)&local_b8[84];
                } else {
                    v55 = v46 <= v50;
                }
                if (v55) {
                    v56 = v46;
                } else {
                    *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                    v57 = (void *)(v47 + 14);
                    a2->f0xe_64 = *(uint64_u *)v57;
                    *(uint128_u *)a2 = *(uint128_u *)v47;
                    *(uint64_u *)v57 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)v47 = *(uint128_t *)&local_b8[32];
                    v56 = *(int16_u *)v43 + (int32_t)*(int16_u *)v41;
                }
                v58 = v15 * 22 + (uint64_t)a2;
                v59 = (void *)(v58 + v9);
                v60 = *(int16_u *)(v59 + 16) + (int32_t)*(int16_u *)v59;
                if (v60 == v56) {
                    v3 = *(uint64_u *)&local_b8[72];
                    v61 = v3 << 1;
                    v62 = (void *)a2 + v61;
                    v63 = *(int16_u *)(v62 + 16) + (int32_t)*(int16_u *)v62;
                    v64 = (void *)(v58 + v61);
                    *(uint32_u *)&local_b8[68] = *(int16_u *)v64;
                    if ((int32_t)(*(int16_u *)(v64 + 16) + *(uint32_u *)&local_b8[68]) <= v63) goto L_b38;
                } else {
                    v3 = *(uint64_u *)&local_b8[72];
                    if (v60 <= v56) goto L_b38;
                }
                v65 = (void *)(v58 + 14);
                *(uint64_u *)&local_b8[46] = *(uint64_u *)v65;
                *(uint128_t *)&local_b8[32] = *(uint128_u *)v58;
                *(uint64_u *)v65 = a2->f0xe_64;
                *(uint128_u *)v58 = *(uint128_u *)a2;
                a2->f0xe_64 = *(uint64_u *)&local_b8[46];
                *(uint128_u *)a2 = *(uint128_t *)&local_b8[32];
                v66 = *(int16_u *)v43 + (int32_t)*(int16_u *)v41;
                v67 = *(int16_u *)v49 + (int32_t)*(int16_u *)v48;
                if (v66 == v67) {
                    v68 = v3 << 1;
                    v69 = (void *)(v47 + v68);
                    v70 = (void *)a2 + v68;
                    v71 = *(int16_u *)(v70 + 16) + (int32_t)*(int16_u *)v70 <= *(int16_u *)(v69 + 16) + (int32_t)*(int16_u *)v69;
                } else {
                    v71 = v66 <= v67;
                }
                if (!v71) {
                    *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                    v72 = (void *)(v47 + 14);
                    a2->f0xe_64 = *(uint64_u *)v72;
                    *(uint128_u *)a2 = *(uint128_u *)v47;
                    *(uint64_u *)v72 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)v47 = *(uint128_t *)&local_b8[32];
                }
            L_b38:
                v73 = *(uint64_u *)&local_b8[88];
                v74 = v15 << 1;
                v75 = v73 - v15 + ((*(uint64_u *)&local_b8[96] << 2) - v15);
                v76 = (void *)(v75 + v9);
                v77 = (((-v74 << 2) - v74) << 2) - v74 - v74 + v73;
                v78 = v76 + 16;
                v79 = (void *)(v77 + v9);
                v80 = v79 + 16;
                v81 = *(int16_u *)v78 + (int32_t)*(int16_u *)v76;
                v82 = *(int16_u *)v80 + (int32_t)*(int16_u *)v79;
                if (v81 == v82) {
                    v83 = v3 << 1;
                    v84 = (void *)(v77 + v83);
                    v85 = (void *)(v75 + v83);
                    v86 = *(int16_u *)(v85 + 16) + (int32_t)*(int16_u *)v85 <= *(int16_u *)(v84 + 16) + (int32_t)*(int16_u *)v84;
                } else {
                    v86 = v81 <= v82;
                }
                if (v86) {
                    v87 = v81;
                } else {
                    v88 = (void *)(v75 + 14);
                    *(uint64_u *)&local_b8[46] = *(uint64_u *)v88;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v75;
                    v89 = (void *)(v77 + 14);
                    *(uint64_u *)v88 = *(uint64_u *)v89;
                    *(uint128_u *)v75 = *(uint128_u *)v77;
                    *(uint64_u *)v89 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)v77 = *(uint128_t *)&local_b8[32];
                    v87 = *(int16_u *)v78 + (int32_t)*(int16_u *)v76;
                }
                v90 = (void *)v2 + v9;
                v91 = *(int16_u *)(v90 - 6) + (int32_t)*(int16_u *)(v90 - 22);
                if (v91 == v87) {
                    v92 = v3 << 1;
                    v93 = (void *)(v75 + v92);
                    v94 = (void *)v2 + v92;
                    v95 = *(int16_u *)(v94 - 6) + (int32_t)*(int16_u *)(v94 - 22) <= *(int16_u *)(v93 + 16) + (int32_t)*(int16_u *)v93;
                } else {
                    v95 = v91 <= v87;
                }
                if (!v95) {
                    v96 = *(ptr_u *)&local_b8[88];
                    *(uint64_u *)&local_b8[46] = v96->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v96;
                    v97 = (void *)(v75 + 14);
                    v96->f0xe_64 = *(uint64_u *)v97;
                    *(uint128_u *)v96 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = *(uint128_t *)&local_b8[32];
                    *(uint64_u *)v97 = *(uint64_u *)&local_b8[46];
                    v98 = *(int16_u *)v78 + (int32_t)*(int16_u *)v76;
                    v99 = *(int16_u *)v80 + (int32_t)*(int16_u *)v79;
                    if (v98 == v99) {
                        v100 = v3 << 1;
                        v101 = (void *)(v77 + v100);
                        v102 = (void *)(v75 + v100);
                        v103 = *(int16_u *)(v102 + 16) + (int32_t)*(int16_u *)v102 <= *(int16_u *)(v101 + 16) + (int32_t)*(int16_u *)v101;
                    } else {
                        v103 = v98 <= v99;
                    }
                    if (!v103) {
                        *(uint64_u *)&local_b8[46] = *(uint64_u *)v97;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)v75;
                        v104 = (void *)(v77 + 14);
                        *(uint64_u *)v97 = *(uint64_u *)v104;
                        *(uint128_u *)v75 = *(uint128_u *)v77;
                        *(uint64_u *)v104 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)v77 = *(uint128_t *)&local_b8[32];
                    }
                }
                v105 = *(int16_u *)v43 + (int32_t)*(int16_u *)v41;
                v106 = *(int16_u *)v18 + (int32_t)*(int16_u *)v17;
                if (v105 == v106) {
                    v107 = v3 << 1;
                    v108 = (void *)(v16 + v107);
                    v109 = (void *)a2 + v107;
                    v110 = *(int16_u *)(v109 + 16) + (int32_t)*(int16_u *)v109 <= *(int16_u *)(v108 + 16) + (int32_t)*(int16_u *)v108;
                } else {
                    v110 = v105 <= v106;
                }
                if (v110) {
                    v111 = v105;
                } else {
                    *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                    v112 = (void *)(v16 + 14);
                    a2->f0xe_64 = *(uint64_u *)v112;
                    *(uint128_u *)a2 = *(uint128_u *)v16;
                    *(uint64_u *)v112 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)v16 = *(uint128_t *)&local_b8[32];
                    v111 = *(int16_u *)v43 + (int32_t)*(int16_u *)v41;
                }
                v8 = *(uint64_u *)&local_b8[104];
                v113 = *(int16_u *)v78 + (int32_t)*(int16_u *)v76;
                if (__builtin_expect(!!(v113 == v111), 0)) {
                    v114 = v3 << 1;
                    v115 = (void *)a2 + v114;
                    v116 = (void *)(v75 + v114);
                    v117 = *(int16_u *)(v116 + 16) + (int32_t)*(int16_u *)v116 <= *(int16_u *)(v115 + 16) + (int32_t)*(int16_u *)v115;
                } else {
                    v117 = v113 <= v111;
                }
                if (!v117) {
                    v118 = (void *)(v75 + 14);
                    *(uint64_u *)&local_b8[46] = *(uint64_u *)v118;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v75;
                    *(uint64_u *)v118 = a2->f0xe_64;
                    *(uint128_u *)v75 = *(uint128_u *)a2;
                    a2->f0xe_64 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)a2 = *(uint128_t *)&local_b8[32];
                    v119 = *(int16_u *)v43 + (int32_t)*(int16_u *)v41;
                    v120 = *(int16_u *)v18 + (int32_t)*(int16_u *)v17;
                    if (v119 == v120) {
                        v121 = v3 << 1;
                        v122 = (void *)(v16 + v121);
                        v123 = (void *)a2 + v121;
                        v124 = *(int16_u *)(v123 + 16) + (int32_t)*(int16_u *)v123 <= *(int16_u *)(v122 + 16) + (int32_t)*(int16_u *)v122;
                    } else {
                        v124 = v119 <= v120;
                    }
                    if (!v124) {
                        *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                        v125 = (void *)(v16 + 14);
                        a2->f0xe_64 = *(uint64_u *)v125;
                        *(uint128_u *)a2 = *(uint128_u *)v16;
                        *(uint64_u *)v125 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)v16 = *(uint128_t *)&local_b8[32];
                    }
                }
            } else {
                v126 = v1 << 1;
                v127 = (void *)a2 + v126;
                v128 = v127 + 16;
                v129 = (void *)a1 + v126;
                v130 = v129 + 16;
                v131 = *(int16_u *)v128 + (int32_t)*(int16_u *)v127;
                v132 = *(int16_u *)v130 + (int32_t)*(int16_u *)v129;
                if (v131 == v132) {
                    v133 = v3 << 1;
                    v134 = (void *)a1 + v133;
                    v135 = (void *)a2 + v133;
                    v136 = *(int16_u *)(v135 + 16) + (int32_t)*(int16_u *)v135 <= *(int16_u *)(v134 + 16) + (int32_t)*(int16_u *)v134;
                } else {
                    v136 = v131 <= v132;
                }
                if (__builtin_expect(!!(v136), 1)) {
                    v137 = v131;
                } else {
                    *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                    a2->f0xe_64 = a1->f0xe_64;
                    *(uint128_u *)a2 = *(uint128_u *)a1;
                    a1->f0xe_64 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)a1 = *(uint128_t *)&local_b8[32];
                    v137 = *(int16_u *)v128 + (int32_t)*(int16_u *)v127;
                }
                v138 = (void *)v2 + v126;
                v139 = *(int16_u *)(v138 - 6) + (int32_t)*(int16_u *)(v138 - 22);
                if (v139 == v137) {
                    v140 = v3 << 1;
                    v141 = (void *)a2 + v140;
                    v142 = (void *)v2 + v140;
                    v143 = *(int16_u *)(v142 - 6) + (int32_t)*(int16_u *)(v142 - 22) <= *(int16_u *)(v141 + 16) + (int32_t)*(int16_u *)v141;
                } else {
                    v143 = v139 <= v137;
                }
                if (!v143) {
                    v144 = (void *)v2 - 8;
                    *(uint64_u *)&local_b8[46] = *(uint64_u *)v144;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)v5;
                    *(uint64_u *)v144 = a2->f0xe_64;
                    *(uint128_u *)v5 = *(uint128_u *)a2;
                    a2->f0xe_64 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)a2 = *(uint128_t *)&local_b8[32];
                    v145 = *(int16_u *)v128 + (int32_t)*(int16_u *)v127;
                    v146 = *(int16_u *)v130 + (int32_t)*(int16_u *)v129;
                    if (v145 == v146) {
                        v147 = v3 << 1;
                        v148 = (void *)a1 + v147;
                        v149 = (void *)a2 + v147;
                        v150 = *(int16_u *)(v149 + 16) + (int32_t)*(int16_u *)v149 <= *(int16_u *)(v148 + 16) + (int32_t)*(int16_u *)v148;
                    } else {
                        v150 = v145 <= v146;
                    }
                    if (!v150) {
                        *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                        a2->f0xe_64 = a1->f0xe_64;
                        *(uint128_u *)a2 = *(uint128_u *)a1;
                        a1->f0xe_64 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)a1 = *(uint128_t *)&local_b8[32];
                    }
                }
            }
            while ((uint64_t)a2 > (uint64_t)a1) {
                v151 = (void *)a2 + (v1 << 1);
                if (*(int16_u *)(v151 - 6) + (int32_t)*(int16_u *)(v151 - 22) != *(int16_u *)(v151 + 16) + (int32_t)*(int16_u *)v151) break;
                v152 = (void *)a2 + (v3 << 1);
                if (*(int16_u *)(v152 + 16) + (int32_t)*(int16_u *)v152 != *(int16_u *)(v152 - 6) + (int32_t)*(int16_u *)(v152 - 22)) break;
                a2 = (void *)a2 - 22;
            }
            v153 = (void *)a1 + (v7 + v8) + 22;
            while ((uint64_t)v153 < (uint64_t)v2) {
                v154 = v1 << 1;
                v155 = (void *)v153 + v154;
                v156 = (void *)a2 + v154;
                if (*(int16_u *)(v155 + 16) + (int32_t)*(int16_u *)v155 != *(int16_u *)(v156 + 16) + (int32_t)*(int16_u *)v156) break;
                v157 = v3 << 1;
                v158 = (void *)a2 + v157;
                v159 = (void *)v153 + v157;
                if (*(int16_u *)(v158 + 16) + (int32_t)*(int16_u *)v158 != *(int16_u *)(v159 + 16) + (int32_t)*(int16_u *)v159) break;
                v153 = (void *)v153 + 22;
            }
            v160 = v153;
            v161 = a2;
            for (;;) {
                if ((uint64_t)v153 < (uint64_t)v2) {
                    v162 = v1 << 1;
                    v163 = (void *)a2 + v162;
                    v164 = (void *)v153 + v162;
                    v165 = *(int16_u *)(v163 + 16) + (int32_t)*(int16_u *)v163;
                    v166 = *(int16_u *)(v164 + 16) + (int32_t)*(int16_u *)v164;
                    if (__builtin_expect(!!(v165 == v166), 1)) {
                        v167 = v3 << 1;
                        v168 = (void *)v153 + v167;
                        v169 = (void *)a2 + v167;
                        v170 = *(int16_u *)(v168 + 16) + (int32_t)*(int16_u *)v168;
                        v171 = *(int16_u *)(v169 + 16) + (int32_t)*(int16_u *)v169;
                        if (v171 > v170) {
                            v153 = (void *)v153 + 22;
                            continue;
                        }
                        v172 = v171 < v170;
                    } else {
                        if (v165 > v166) {
                            v153 = (void *)v153 + 22;
                            continue;
                        }
                        v172 = v165 < v166;
                    }
                    if (!v172) {
                        if (v153 == v160) {
                            v160 = (void *)v160 + 22;
                        } else {
                            *(uint64_u *)&local_b8[46] = v160->f0xe_64;
                            *(uint128_t *)&local_b8[32] = *(uint128_u *)v160;
                            v160->f0xe_64 = v153->f0xe_64;
                            *(uint128_u *)v160 = *(uint128_u *)v153;
                            v153->f0xe_64 = *(uint64_u *)&local_b8[46];
                            *(uint128_u *)v153 = *(uint128_t *)&local_b8[32];
                            v160 = (void *)v160 + 22;
                        }
                        v153 = (void *)v153 + 22;
                        continue;
                    }
                }
                if ((uint64_t)v161 <= (uint64_t)a1) {
                    v173 = v161;
                } else {
                    do {
                        v174 = v1 << 1;
                        v175 = (void *)a2 + v174;
                        v173 = (void *)v161 - 22;
                        v176 = (void *)v161 + v174;
                        v177 = *(int16_u *)(v175 + 16) + (int32_t)*(int16_u *)v175;
                        v178 = *(int16_u *)(v176 - 6) + (int32_t)*(int16_u *)(v176 - 22);
                        if (v178 == v177) {
                            v179 = v3 << 1;
                            v180 = (void *)a2 + v179;
                            v181 = (void *)v161 + v179;
                            v182 = *(int16_u *)(v180 + 16) + (int32_t)*(int16_u *)v180;
                            v183 = *(int16_u *)(v181 - 6) + (int32_t)*(int16_u *)(v181 - 22);
                            if (v183 > v182) goto continue_b72;
                            v184 = v183 < v182;
                        } else {
                            if (v178 > v177) goto continue_b72;
                            v184 = v178 < v177;
                        }
                        if (v184) {
                            v173 = v161;
                            goto L_b76;
                        }
                        v185 = (void *)a2 - 22;
                        if (v161 == a2) {
                            a2 = v185;
                        } else {
                            v186 = (void *)a2 - 8;
                            *(uint64_u *)&local_b8[46] = *(uint64_u *)v186;
                            *(uint128_t *)&local_b8[32] = *(uint128_u *)v185;
                            v187 = (void *)v161 - 8;
                            *(uint64_u *)v186 = *(uint64_u *)v187;
                            *(uint128_u *)v185 = *(uint128_u *)v173;
                            *(uint64_u *)v187 = *(uint64_u *)&local_b8[46];
                            *(uint128_u *)v173 = *(uint128_t *)&local_b8[32];
                            a2 = v185;
                        }
                    continue_b72:
                        v161 = v173;
                    } while ((uint64_t)v161 > (uint64_t)a1);
                }
            L_b76:
                if (v153 == v2 && v173 == a1) break;
                if (v173 == a1) {
                    if (v160 != v153) {
                        *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                        a2->f0xe_64 = v160->f0xe_64;
                        *(uint128_u *)a2 = *(uint128_u *)v160;
                        v160->f0xe_64 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)v160 = *(uint128_t *)&local_b8[32];
                    }
                    *(uint64_u *)&local_b8[46] = a2->f0xe_64;
                    *(uint128_t *)&local_b8[32] = *(uint128_u *)a2;
                    a2->f0xe_64 = v153->f0xe_64;
                    *(uint128_u *)a2 = *(uint128_u *)v153;
                    v153->f0xe_64 = *(uint64_u *)&local_b8[46];
                    *(uint128_u *)v153 = *(uint128_t *)&local_b8[32];
                    v153 = (void *)v153 + 22;
                    a2 = (void *)a2 + 22;
                    v160 = (void *)v160 + 22;
                    v161 = a1;
                } else {
                    v161 = (void *)v173 - 22;
                    if (v153 == v2) {
                        v188 = (void *)a2 - 22;
                        if (v173 != a2) {
                            v189 = (void *)v173 - 8;
                            *(uint64_u *)&local_b8[46] = *(uint64_u *)v189;
                            *(uint128_t *)&local_b8[32] = *(uint128_u *)v161;
                            v190 = (void *)a2 - 8;
                            *(uint64_u *)v189 = *(uint64_u *)v190;
                            *(uint128_u *)v161 = *(uint128_u *)v188;
                            *(uint64_u *)v190 = *(uint64_u *)&local_b8[46];
                            *(uint128_u *)v188 = *(uint128_t *)&local_b8[32];
                        }
                        v191 = (void *)a2 - 8;
                        *(uint64_u *)&local_b8[46] = *(uint64_u *)v191;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)v188;
                        v192 = (void *)v160 - 8;
                        *(uint64_u *)v191 = *(uint64_u *)v192;
                        v160 = (void *)v160 - 22;
                        *(uint128_u *)v188 = *(uint128_u *)v160;
                        *(uint64_u *)v192 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)v160 = *(uint128_t *)&local_b8[32];
                        a2 = v188;
                    } else {
                        *(uint64_u *)&local_b8[46] = v153->f0xe_64;
                        *(uint128_t *)&local_b8[32] = *(uint128_u *)v153;
                        v193 = (void *)v173 - 8;
                        v153->f0xe_64 = *(uint64_u *)v193;
                        *(uint128_u *)v153 = *(uint128_u *)v161;
                        *(uint64_u *)v193 = *(uint64_u *)&local_b8[46];
                        *(uint128_u *)v161 = *(uint128_t *)&local_b8[32];
                        v153 = (void *)v153 + 22;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_b8[112] - (uint64_t)v160)) {
                sub_145300d70(a1, a2, a3, a4);
                a2 = v2;
                a1 = v160;
            } else {
                sub_145300d70(v160, v2, a3, a4);
                v2 = a2;
                v160 = a1;
            }
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 726) {
                a1 = v160;
                a2 = v2;
                break;
            }
        }
    }
    v194 = (void *)a1 + 22;
    v195 = a1 != a2;
    if (a1 == a2 || v194 == a2) {
        if ((v195 & (v194 != a2)) != 1) {
            return;
        }
        v196 = a4 >> 32;
        v197 = a1;
        do {
            *(uint64_u *)&local_b8[46] = v194->f0xe_64;
            *(uint128_t *)&local_b8[32] = *(uint128_u *)v194;
            v198 = (int64_t)(int32_t)a4 << 1;
            v199 = (uint64_t)local_b8 + v198;
            v200 = (void *)a1 + v198;
            v201 = *(int16_u *)(v199 + 48) + (int32_t)*(int16_u *)(v199 + 32);
            v202 = *(int16_u *)(v200 + 16) + (int32_t)*(int16_u *)v200;
            if (v201 == v202) {
                v203 = v196 << 1;
                v204 = (void *)a1 + v203;
                v205 = (uint64_t)local_b8 + v203;
                v206 = *(int16_u *)(v205 + 48) + (int32_t)*(int16_u *)(v205 + 32) <= *(int16_u *)(v204 + 16) + (int32_t)*(int16_u *)v204;
            } else {
                v206 = v201 <= v202;
            }
            if (v206) {
                v207 = v194;
                for (;;) {
                    v208 = (void *)v207 + v198;
                    v209 = *(int16_u *)(v208 - 6) + (int32_t)*(int16_u *)(v208 - 22);
                    if (v201 == v209) {
                        v210 = v196 << 1;
                        v211 = (void *)v207 + v210;
                        v212 = (uint64_t)local_b8 + v210;
                        v213 = *(int16_u *)(v212 + 48) + (int32_t)*(int16_u *)(v212 + 32) <= *(int16_u *)(v211 - 6) + (int32_t)*(int16_u *)(v211 - 22);
                    } else {
                        v213 = v201 <= v209;
                    }
                    if (v213) break;
                    v214 = (void *)v207 - 22;
                    v207->f0xe_64 = *(uint64_u *)((void *)v207 - 8);
                    *(uint128_u *)v207 = *(uint128_u *)v214;
                    v207 = v214;
                }
            } else {
                sub_14503ae80(a1, v194, (void *)v197 + 44);
                v207 = a1;
            }
            v207->f0xe_64 = *(uint64_u *)&local_b8[46];
            v215 = (void *)v194 + 22;
            *(uint128_u *)v207 = *(uint128_t *)&local_b8[32];
            v197 = v194;
            v194 = v215;
        } while (v194 != a2);
        return;
    }
    v216 = a4 >> 32;
    v217 = a1;
    for (;;) {
        *(uint64_u *)&local_b8[46] = v194->f0xe_64;
        *(uint128_t *)&local_b8[32] = *(uint128_u *)v194;
        v218 = (int64_t)(int32_t)a4 << 1;
        v219 = (uint64_t)local_b8 + v218;
        v220 = (void *)a1 + v218;
        v221 = *(int16_u *)(v219 + 48) + (int32_t)*(int16_u *)(v219 + 32);
        v222 = *(int16_u *)(v220 + 16) + (int32_t)*(int16_u *)v220;
        if (v221 == v222) {
            v223 = v216 << 1;
            v224 = (void *)a1 + v223;
            v225 = (uint64_t)local_b8 + v223;
            v226 = *(int16_u *)(v225 + 48) + (int32_t)*(int16_u *)(v225 + 32);
            v222 = *(int16_u *)(v224 + 16) + (int32_t)*(int16_u *)v224;
        } else {
            v226 = v221;
        }
        if (v226 > v222) {
            sub_14503ae80(a1, v194, (void *)v217 + 44);
            v227 = a1;
        } else {
            v227 = v194;
            for (;;) {
                v228 = (void *)v227 + v218;
                v229 = *(int16_u *)(v228 - 6) + (int32_t)*(int16_u *)(v228 - 22);
                if (v221 == v229) {
                    v230 = v216 << 1;
                    v231 = (void *)v227 + v230;
                    v232 = (uint64_t)local_b8 + v230;
                    if (*(int16_u *)(v232 + 48) + (int32_t)*(int16_u *)(v232 + 32) <= *(int16_u *)(v231 - 6) + (int32_t)*(int16_u *)(v231 - 22)) break;
                } else if (v221 <= v229) break;
                v233 = (void *)v227 - 22;
                v227->f0xe_64 = *(uint64_u *)((void *)v227 - 8);
                *(uint128_u *)v227 = *(uint128_u *)v233;
                v227 = v233;
            }
        }
        v227->f0xe_64 = *(uint64_u *)&local_b8[46];
        v234 = (void *)v194 + 22;
        *(uint128_u *)v227 = *(uint128_t *)&local_b8[32];
        if (v234 == a2) {
            return;
        }
        v217 = v194;
        v194 = v234;
    }
}
