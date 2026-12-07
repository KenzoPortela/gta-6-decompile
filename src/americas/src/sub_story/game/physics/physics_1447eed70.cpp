#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447eed70.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"

void class_14667cb90::vf8(float a2, void *a3, void *a4)
{
    uint64_t v1, v2, v6, v7;
    struct s_1447eed70_32 *v3;
    int32_t v4;
    void *v5, *v8, *v16, *v24;
    float v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30;
    uint128_t v15, v23, v31;
    uint8_t local_88[12];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1447eed70_32 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this);
    if (v4 < 1) {
        return;
    }
    v5 = (void *)this->f0x28_64;
    v6 = ((uint64_t)(uint32_t)v4 << 2) + ((uint64_t)(uint32_t)v4 << 3);
    v7 = 0;
    do {
        sub_1447f0790(((struct s_1447f0790_0 *)(v3)), a4, a3, ((struct s_14019fcc0_41 *)(local_88)));
        v8 = ((char *)(v5)) + v7;
        v9 = *(float_u *)v8;
        v10 = v3->f0x40_f32;
        v11 = *(float_u *)local_88 - v9;
        v12 = as_f32(as_u32(v11) & 0x7fffffff);
        if (v12 > v10) {
            v13 = v3->f0x50_f32;
            v14 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x60_f32), (1.0f - v10 / v12) * v11, v9);
            v15 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v8 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v13, v14)));
        }
        v16 = ((char *)(v8)) + 4;
        v17 = *(float_u *)v16;
        v18 = v3->f0x44_f32;
        v19 = *(float_u *)&local_88[4] - v17;
        v20 = as_f32(as_u32(v19) & 0x7fffffff);
        if (v20 > v18) {
            v21 = v3->f0x54_f32;
            v22 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x64_f32), (1.0f - v18 / v20) * v19, v17);
            v23 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v16 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v22 < as_f32((uint32_t)v23)), 0, 32), v23, (uint128_t)as_u32(f32_min_x86(v21, v22)));
        }
        v24 = ((char *)(v8)) + 8;
        v25 = *(float_u *)v24;
        v26 = v3->f0x48_f32;
        v27 = *(float_u *)&local_88[8] - v25;
        v28 = as_f32(as_u32(v27) & 0x7fffffff);
        if (v28 > v26) {
            v29 = v3->f0x58_f32;
            v30 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x68_f32), (1.0f - v26 / v28) * v27, v25);
            v31 = (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v24 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v31)), 0, 32), v31, (uint128_t)as_u32(f32_min_x86(v29, v30)));
        }
        v7 = v7 + 12;
        v3 = ((struct s_1447eed70_32 *)(((char *)((void *)v3)) + 112));
    } while (v6 != v7);
    return;
}

void class_14667cb90::vf9(void *a2, void *a3)
{
    uint64_t v1, v2, v6, v7;
    struct s_1447eef60_32 *v3;
    int32_t v4;
    void *v5, *v9, *v13, *v17;
    float v8, v10, v12, v14, v16, v18;
    uint128_t v11, v15, v19;
    uint8_t local_58[12];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1438278b0_34 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this);
    if (v4 >= 1) {
        v5 = (void *)this->f0x28_64;
        v6 = ((uint64_t)(uint32_t)v4 << 2) + ((uint64_t)(uint32_t)v4 << 3);
        v7 = 0;
        do {
            sub_1447f0790(((struct s_1447f0790_0 *)(v3)), a3, a2, ((struct s_14019fcc0_41 *)(local_58)));
            v8 = *(float_u *)local_58;
            v9 = ((char *)(v5)) + v7;
            v10 = v3->f0x50_f32;
            *(float_u *)v9 = v8;
            v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < as_f32((uint32_t)v11)), v11, (uint128_t)as_u32(f32_min_x86(v10, v8)));
            v12 = *(float_u *)&local_58[4];
            v13 = ((char *)(v9)) + 4;
            v14 = v3->f0x54_f32;
            *(float_u *)v13 = v12;
            v15 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v15)), v15, (uint128_t)as_u32(f32_min_x86(v14, v12)));
            v16 = *(float_u *)&local_58[8];
            v17 = ((char *)(v9)) + 8;
            *(float_u *)v17 = v16;
            v18 = v3->f0x58_f32;
            v19 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v19)), v19, (uint128_t)as_u32(f32_min_x86(v18, v16)));
            v7 = v7 + 12;
            v3 = ((struct s_1438278b0_34 *)(((char *)((void *)v3)) + 112));
        } while (v6 != v7);
    }
    return;
}

int32_t class_14667cb90::vf10(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;

    v1 = (void *)a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v5 = this->vt->vf4(this);
    sub_1447f02f0((uint32_t)v5, v4, v1);
    return 0;
}

void class_14667cb90::vf11()
{
    uint32_t v1;

    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(this->f0x38_64)), 0, (uint64_t)v1 << 4); return;
}

uint64_t class_14667cb90::vf12(void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9;
    uint128_t v2;
    void *v7;
    uint128_t local_78;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    v3 = this->f0x8_64;
    v4 = (uint64_t)this + 16;
    v5 = this->f0x38_64;
    v6 = this->f0x28_64;
    v7 = *(ptr_u *)(this->f0x18_16 != 0 ? v4 : (v3 == 0 ? v4 : v3));
    v8 = this->vt->vf4(this);
    local_78 = v2;
    ((void (*)(FD_ANYARGS))sub_1447ef190)((uint32_t)v8, v7, a2, a4, __unset(stack_28), __unset(stack_30), v1, v6, v5,   &v9);
    return v9;
}

void sub_1447ef190(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v9, *v14, *v15, *v16, *v22, *v24, *v26, *v40, *v50, *v102, *v107, *v150,
        *v165;
    struct s_1447ef190_32 *v5;
    float v6, v7, v13, v31, v32, v33, v36, v37, v38, v145, v148, v151, v166, v223, v224, v225, v236, v248,
        v278, v282, v285, v286, v289, v290, v297;
    int32_t v8, v299;
    uint64_t v10, v12, v20, v21;
    uint32_t v11;
    uint16_t v17, v18, v19;
    uint128_t v23, v25, v27, v28, v29, v30, v34, v35, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v106, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v146, v147, v149, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v279, v280,
        v281, v283, v284, v287, v288, v291, v292, v293, v294, v295, v296, v298;
    uint32_t local_2e4;
    uint8_t local_2a8[16];
    uint8_t local_278[16];
    uint8_t local_258[16];

    v1 = (void *)a9;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (struct s_1447ef190_32 *)a5;
    if (a1 >= 1) {
        v6 = v5->f0xc_f32;
        v8 = v5->f0x0_32;
        v7 = v5->f0x18_f32;
        v9 = ((char *)(v4)) + 8;
        v10 = (uint64_t)(uint32_t)a1 * 112;
        v11 = 0;
        do {
            v12 = 0;
            v13 = 0.0f;
            v14 = v1;
            v15 = v9;
            do {
                v16 = ((char *)(a2)) + v12;
                v17 = *(uint16_u *)v16;
                v18 = *(uint16_u *)(((char *)(v16)) + 2);
                v19 = *(uint16_u *)(((char *)(v16)) + 4);
                v20 = (uint32_t)v17 << 5;
                v21 = (uint32_t)v18 << 5;
                v22 = ((char *)(v2)) + ((uint32_t)v17 << 4);
                v23 = *(uint128_t *)v22;
                v24 = ((char *)(v2)) + ((uint32_t)v18 << 4);
                v25 = *(uint128_t *)v24;
                v26 = ((char *)(v2)) + ((uint32_t)v19 << 4);
                v27 = v_fsub32x4(v25, v23);
                v28 = v_fsub32x4(*(uint128_t *)v26, v25);
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                v33 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31));
                v34 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                v37 = as_f32(rsqrtss(as_u32(v36)));
                v38 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36));
                v39 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v27);
                v40 = ((char *)(a4)) + v20;
                v41 = *(uint32_u *)(((char *)(v40)) + 12);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v28);
                v44 = *(uint128_t *)v40;
                v45 = v_fadd32x4(v44, v44);
                v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v47 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v48 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v49 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v50 = ((char *)(a4)) + v21;
                v51 = *(uint32_u *)(((char *)(v50)) + 12);
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v42), v49, v_fmul32x4(v46, v45)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v49), v47, v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v47, v45, v_fmul32x4(v48, v42)), 0, 5, 2, 3), 4, 5, 2, 3);
                v54 = *(uint128_t *)v50;
                v55 = v_fadd32x4(v54, v54);
                v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v57 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v58 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                v59 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                v60 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v39, v53), 0, 0, 1, 2, 7);
                v62 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v64 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v52), v59, v_fmul32x4(v56, v55)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v59), v57, v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v57, v55, v_fmul32x4(v58, v52)), 0, 5, 2, 3), 4, 5, 2, 3);
                v65 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fmul32x4(v60, v_shuffle32x4(v53, v53, 1, 2, 4, 7))), v_fadd32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), 0, 1, 2, 7);
                v66 = v_fmul32x4(v65, v65);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                v71 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                v72 = (uint32_t)v70;
                v73 = v_shuffle32x4(v71, v44, 0, 5, 2, 7);
                v74 = v_shuffle32x4(v71, v44, 4, 1, 2, 7);
                v75 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                v76 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                *(uint128_t *)local_258 = v75;
                v77 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_shuffle64x2(v44, v71, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v44))));
                v78 = v_fmul32x4(v77, v77);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = v_shuffle32x4(v_fmul32x4(v43, v64), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fneg32x4(v76);
                v85 = v_shuffle32x4(v_fmuladd32x4(v84, v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v75, v_shuffle32x4(v64, v64, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                v86 = v_fmul32x4(v85, v85);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = rsqrtps(v88);
                v90 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
                v91 = v_shuffle32x4(v90, v54, 0, 5, 2, 7);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
                v93 = (uint32_t)v92;
                v94 = v_shuffle32x4(v90, v54, 4, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v43, v39), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v94, v94, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle64x2(v54, v90, 1, 2), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v54))));
                v98 = v_fmul32x4(v97, v97);
                v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v101 = v_shuffle32x4(insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v99)), 0, 32), (uint128_t)*(uint32_u *)(((char *)(v16)) + 8), 0, 4, 2, 3);
                v102 = ((char *)(v3)) + v20;
                *(uint128_t *)v102 = v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81));
                v103 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v104 = rsqrtps(v103);
                v105 = v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104));
                v106 = v_fmuladd32x4(v84, v60, v_fmul32x4(v75, v62));
                v107 = ((char *)(v3)) + v21;
                *(uint128_t *)v107 = v105;
                v108 = *(uint32_u *)(((char *)(v102)) + 12);
                v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                v110 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101);
                v111 = v_shuffle32x4(v106, v_fadd32x4(v99, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                v112 = v_fmul32x4(v111, v111);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = (uint32_t)v110;
                v115 = v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v106);
                v116 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v118 = v_fadd32x4(v105, v105);
                v119 = rsqrtps(v117);
                v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v111);
                v121 = *(uint128_t *)v102;
                v122 = v_fadd32x4(v121, v121);
                v123 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
                v124 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
                v125 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
                v126 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
                v127 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
                v128 = v_shuffle32x4(v_fmuladd32x4(v124, v122, v_fmul32x4(v109, v125)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v109), v126, v_fmul32x4(v123, v122)), v_fmuladd32x4(v_fneg32x4(v126), v124, v_fneg32x4(v_fmuladd32x4(v123, v125, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                v129 = v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7));
                v130 = v_fmuladd32x4(v129, v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 7), v127));
                v131 = v_fadd32x4(v130, v130);
                v132 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
                v133 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
                v134 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
                v135 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
                v136 = v_fadd32x4(v_fmuladd32x4(v131, v_shuffle32x4(v120, v120, 3, 3, 7, 7), v128), v_fmuladd32x4(v129, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v127)));
                v137 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v18 << 2));
                v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
                v139 = v_shuffle32x4(v_fmuladd32x4(v134, v118, v_fmul32x4(v133, v132)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v133), v135, v_fmul32x4(v116, v118)), v_fmuladd32x4(v_fneg32x4(v135), v134, v_fneg32x4(v_fmuladd32x4(v116, v132, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                v140 = v_shuffle32x4(v_fmul32x4(v136, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v19 << 2));
                v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                v144 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v145 = *(float_u *)(((char *)(v14)) + 4);
                v146 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)v17 << 2));
                v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                *(uint32_u *)local_278 = *(uint32_u *)v14;
                v148 = *(float_u *)(((char *)(v14)) + 8);
                v149 = acosf(v_select32x4(insert128(v144, (uint32_t)-(int32_t)(as_f32((uint32_t)v144) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v144))), 0, 32)));
                *(uint128_t *)local_2a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7)), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_shuffle32x4(v139, v139, 2, 0, 5, 7)));
                v150 = ((char *)(v102)) + 16;
                v151 = *(float_u *)v150;
                local_2e4 = as_u32(v151);
                v152 = (uint128_t)as_u32(0.31830987f * v151);
                v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                v154 = v_ftosi_rtz32x4(v_fadd32x4(v153, (v153 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v155 = v_sitof32x4(v154);
                v156 = (uint128_t)as_u32(v151 * 0.5f);
                v157 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v155, v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v156, v156, 0, 0, 0, 0)));
                v158 = v_fmul32x4(v157, v157);
                v159 = v_fmuladd32x4(v_fmul32x4(v158, v157), v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v157);
                v160 = v_fmuladd32x4(v158, v_fmuladd32x4(v158, v_fmuladd32x4(v158, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v161 = v154 & u128(0x100000001, 0x100000001);
                v162 = v_select32x4(v_eq32x4(v161, 0), v159, v160);
                v163 = v_select32x4(v_sub32x4(0, v161), v159, v160);
                v164 = *(uint32_u *)v102;
                v165 = ((char *)(v107)) + 16;
                v166 = *(float_u *)v165;
                v167 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v154 & u128(0x200000002, 0x200000002), 0), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v154, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v163, v163 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v168 = v167 ^ u128(0x8000000080000000, 0x8000000080000000);
                v169 = v_shuffle32x4(v168, v167, 0, 5, 2, 7);
                v170 = *(uint32_u *)(((char *)(v102)) + 4);
                v171 = v_shuffle32x4(v168, v167, 4, 1, 2, 7);
                v172 = (uint128_t)as_u32(0.31830987f * v166);
                v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                v174 = *(uint32_u *)(((char *)(v102)) + 8);
                v175 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v176 = v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle32x4(v171, v171, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle64x2(v167, v168, 1, 2), v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v169, v169, 3, 2, 5, 4), v_fmul32x4(v167, v109))));
                v177 = v_sitof32x4(v175);
                v178 = (uint128_t)as_u32(v166 * 0.5f);
                v179 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v177, v_fmuladd32x4(v177, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v178, v178, 0, 0, 0, 0)));
                v180 = v_fmul32x4(v179, v179);
                v181 = v_fmuladd32x4(v_fmul32x4(v180, v179), v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v179);
                v182 = v_fmuladd32x4(v180, v_fmuladd32x4(v180, v_fmuladd32x4(v180, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v183 = v175 & u128(0x100000001, 0x100000001);
                v184 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                v185 = v_select32x4(v_sub32x4(0, v183), v181, v182);
                v186 = v_select32x4(v_eq32x4(v183, 0), v181, v182);
                v187 = (uint32_t)v105;
                v188 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v175 & u128(0x200000002, 0x200000002), 0), v186, v186 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v175, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v185, v185 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v189 = v188 ^ u128(0x8000000080000000, 0x8000000080000000);
                v190 = v_shuffle32x4(v189, v188, 0, 5, 2, 7);
                v191 = v_shuffle32x4(v189, v188, 4, 1, 2, 7);
                v192 = v_fadd32x4(v176, v176);
                v193 = v_shuffle32x4(v176, v176, 3, 3, 7, 7);
                v194 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v191, v191, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle64x2(v188, v189, 1, 2), v_fmuladd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v190, v190, 3, 2, 5, 4), v_fmul32x4(v188, v133))));
                v195 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                v196 = v_shuffle32x4(v192, v192, 1, 2, 4, 7);
                v197 = v_fmuladd32x4(v195, v192, v_fmul32x4(v196, v193));
                v198 = v_shuffle32x4(v192, v192, 2, 0, 5, 7);
                v199 = v_fmuladd32x4(v_fneg32x4(v193), v198, v_fmul32x4(v184, v192));
                v200 = v_shuffle32x4(v194, v194, 3, 3, 7, 7);
                v201 = v_fmuladd32x4(v_fneg32x4(v198), v195, v_fneg32x4(v_fmuladd32x4(v184, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v202 = v_fadd32x4(v194, v194);
                v203 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
                v204 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
                v205 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
                v206 = v_fmuladd32x4(v204, v202, v_fmul32x4(v205, v200));
                v207 = v_shuffle32x4(v202, v202, 2, 0, 5, 7);
                v208 = v_fmuladd32x4(v_fneg32x4(v200), v207, v_fmul32x4(v203, v202));
                v209 = v_fmuladd32x4(v_fneg32x4(v207), v204, v_fneg32x4(v_fmuladd32x4(v203, v205, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v210 = *(uint128_t *)local_258;
                v211 = v_shuffle32x4(v197, v_shuffle32x4(v199, v201, 0, 5, 2, 3), 4, 5, 2, 3);
                v212 = v_shuffle32x4(v201, v_shuffle32x4(v197, v199, 0, 5, 2, 3), 4, 5, 2, 3);
                v213 = v_shuffle32x4(v206, v_shuffle32x4(v208, v209, 0, 5, 2, 3), 4, 5, 2, 3);
                v214 = v_shuffle32x4(v209, v_shuffle32x4(v206, v208, 0, 5, 2, 3), 4, 5, 2, 3);
                v215 = v_fadd32x4(v213, v211);
                v216 = v_fadd32x4(v214, v212);
                v217 = v_shuffle32x4(v215, v215, 2, 0, 5, 7);
                v218 = v_shuffle32x4(v216, v216, 2, 0, 5, 7);
                v219 = v_shuffle32x4(v216, v216, 1, 2, 4, 7);
                v220 = v_fneg32x4(v_shuffle32x4(v215, v215, 1, 2, 4, 7));
                v221 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)local_2a8), 0, 0, 1, 2, 7);
                v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                v223 = as_f32((uint32_t)v_shuffle32x4(v110, v110, 1, 1, 3, 3));
                v224 = v223 * v7;
                v225 = f32_max_x86(v224 * *(float_u *)(((char *)(v16)) + 32), 1.0000009e-18f);
                *(float_u *)local_258 = f32_fma(v225, *(float_u *)local_278, (v166 + as_f32(((uint32_t)v149 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)) & 0x80000000)) - (v151 + *(float_u *)(((char *)(v16)) + 16) + *(float_u *)(((char *)(v15)) - 8))) * v223);
                v226 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v147, v143, 0, 5, 2, 3), v138), u128(0x44c7ffff44c7ffff, 0x44c7ffff44c7ffff));
                *(uint128_t *)local_278 = v226;
                v227 = v_fadd32x4(v43, v39);
                v228 = v_shuffle32x4(v_fmul32x4(v216, v115), 0, 0, 1, 2, 7);
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                v231 = v_fmul32x4(v230 ^ u128(0x8000000080000000, 0x8000000080000000), v227);
                *(float_u *)local_2a8 = *(float_u *)(((char *)(v16)) + 20) + *(float_u *)(((char *)(v15)) - 4) - as_f32((uint32_t)v230);
                v232 = v_shuffle32x4(v_fmul32x4(v215, v115), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                v235 = v_fmul32x4(v234 ^ u128(0x8000000080000000, 0x8000000080000000), v227);
                v236 = as_f32((uint32_t)v110) * v223;
                v237 = (uint128_t)as_u32(v33 * v236);
                v238 = v_shuffle32x4(v237, v237, 0, 0, 0, 0);
                v239 = (uint128_t)as_u32(v38 * v236);
                v240 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
                v241 = v_fmul32x4(v238, v_fadd32x4(v235, v_fmuladd32x4(v220, v210, v_fmul32x4(v217, v76))));
                v242 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v219, v210, v_fneg32x4(v_fmul32x4(v76, v218))), v231), v238);
                v243 = v_fmul32x4(v_fadd32x4(v231, v_fmuladd32x4(v60, v219, v_fneg32x4(v_fmul32x4(v218, v62)))), v240);
                v244 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v220, v60, v_fmul32x4(v217, v62)), v235), v240);
                v245 = v_shuffle32x4(v_fmul32x4(v115, v213), 0, 0, 1, 2, 7);
                v246 = v_shuffle32x4(v_fmul32x4(v115, v212), 0, 0, 1, 2, 7);
                v247 = v_fadd32x4(v_shuffle32x4(v245, v246, 0, 2, 4, 6), v_shuffle32x4(v245, v246, 1, 3, 5, 7));
                v248 = as_f32(as_u32(v223) ^ 0x80000000);
                v249 = (uint128_t)as_u32(v33 * v248);
                v250 = v_fmul32x4(v115, v_shuffle32x4(v249, v249, 0, 0, 0, 0));
                v251 = (uint128_t)as_u32(v38 * v223);
                v252 = v_fmul32x4(v115, v_shuffle32x4(v251, v251, 0, 0, 0, 0));
                v253 = v_shuffle32x4(v_fmul32x4(v115, v214), 0, 0, 1, 2, 7);
                v254 = v_shuffle32x4(v_fmul32x4(v115, v211), 0, 0, 1, 2, 7);
                v255 = v_fadd32x4(v_shuffle32x4(v254, v253, 0, 2, 4, 6), v_shuffle32x4(v254, v253, 1, 3, 5, 7));
                v256 = v_fadd32x4(v243, v242);
                v257 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                v258 = v_shuffle32x4(v_fmul32x4(v241, v241), 0, 0, 1, 2, 7);
                v259 = v_fadd32x4(v_shuffle32x4(v257, v258, 0, 2, 4, 6), v_shuffle32x4(v257, v258, 1, 3, 5, 7));
                v260 = v_fadd32x4(v241, v244);
                v261 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
                v262 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
                v263 = v_fadd32x4(v_shuffle32x4(v261, v262, 0, 2, 4, 6), v_shuffle32x4(v261, v262, 1, 3, 5, 7));
                v264 = v_shuffle32x4(v_fmul32x4(v243, v243), 0, 0, 1, 2, 7);
                v265 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
                v266 = v_fadd32x4(v_shuffle32x4(v264, v265, 0, 2, 4, 6), v_shuffle32x4(v264, v265, 1, 3, 5, 7));
                v267 = v_shuffle32x4((uint128_t)as_u32(v248), (uint128_t)as_u32(v248), 0, 0, 0, 0);
                v268 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v247, 0, 0, 2, 4, 6), v_shuffle32x4(v247, 0, 1, 3, 5, 7)), v267);
                v269 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v255, 0, 0, 2, 4, 6), v_shuffle32x4(v255, 0, 1, 3, 5, 7)), v267);
                v270 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                v272 = v_fadd32x4(v250, v252);
                v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
                v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                v275 = *(uint128_t *)local_278;
                v276 = v_shuffle32x4(v_fmul32x4(v252, v252), 0, 0, 1, 2, 7);
                v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
                v278 = *(float_u *)local_258 / f32_fma(-as_f32((uint32_t)v143), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7))), -f32_fma(as_f32((uint32_t)v138), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7))), f32_fma(as_f32((uint32_t)v147), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7))), f32_fma(v223 * v223, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7))), v225))));
                v279 = v_fmax_x86_32x4(v_fmul32x4((uint128_t)*(uint64_u *)(((char *)(v16)) + 36), v_shuffle32x4((uint128_t)as_u32(v224), (uint128_t)as_u32(v224), 0, 0, 0, 0)), u128(0x219392f7219392f7, 0x219392f7219392f7));
                v280 = v_shuffle32x4(v279, v279, 1, 1, 3, 3);
                v281 = v_fdiv32x4(v_shuffle32x4(insert128(v279, as_u32(f32_fma(v223, *(float_u *)local_2a8, -(as_f32((uint32_t)v279) * v145))), 0, 32), insert128(v280, as_u32(f32_fma(v223, as_f32((uint32_t)v234) + *(float_u *)(((char *)(v16)) + 24) + *(float_u *)v15, -(as_f32((uint32_t)v280) * v148))), 0, 32), 0, 4, 2, 3), v_fmuladd32x4(v143, v_fadd32x4(v_shuffle32x4(v266, 0, 0, 2, 4, 6), v_shuffle32x4(v266, 0, 1, 3, 5, 7)), v_fmuladd32x4(v138, v_fadd32x4(v_shuffle32x4(v263, 0, 0, 2, 4, 6), v_shuffle32x4(v263, 0, 1, 3, 5, 7)), v_fmuladd32x4(v147, v_fadd32x4(v_shuffle32x4(v259, 0, 0, 2, 4, 6), v_shuffle32x4(v259, 0, 1, 3, 5, 7)), v_fmuladd32x4(v275, v_fmul32x4(v269, v269), v_fmuladd32x4(v_fmul32x4(v268, v268), v_shuffle32x4(v275, v275, 1, 0, 6, 7), v279))))));
                v282 = v278 * v223;
                v283 = v_fmul32x4(v275, v_fmuladd32x4(v_shuffle32x4(v281, v281, 1, 1, 3, 3), v_shuffle32x4(v269, v268, 5, 1, -1, -1), v_shuffle32x4(insert128(v269, as_u32(f32_fma(as_f32((uint32_t)v281), as_f32((uint32_t)v269), -v282)), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v281), as_f32((uint32_t)v268), v282)), 0, 4, 2, 3)));
                v284 = v283 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v285 = f32_max_x86(as_f32((uint32_t)v284), as_f32((uint32_t)v_shuffle32x4(v284, v284, 1, 1, 7, 7)));
                v286 = 0.5235988f / v285;
                v287 = v_select32x4(insert128(0x3f060a92, (uint32_t)-(int32_t)(0.5235988f < v285), 0, 32), insert128(0x3f060a92, as_u32(v286 * v278), 0, 32), (uint128_t)as_u32(v278));
                v288 = (uint32_t)v138 ^ 0x80000000;
                v289 = as_f32((uint32_t)v_shuffle32x4(v283, v283, 1, 1, 3, 3));
                if (!(v285 > 0.5235988f)) {
                    v290 = as_f32((uint32_t)v283);
                } else {
                    v290 = v286 * as_f32((uint32_t)v283);
                    v289 = v286 * v289;
                }
                v291 = (uint32_t)v281;
                v292 = v_shuffle32x4(v291, v291, 0, 0, 0, 0);
                v293 = v_shuffle32x4(v281, v281, 1, 1, 5, 5);
                v12 = v12 + 112;
                v294 = (uint32_t)v287;
                v295 = v_shuffle32x4(v294, v294, 0, 0, 0, 0);
                *(uint128_t *)v22 = v_fmuladd32x4(v_fmuladd32x4(v295, v250, v_fmuladd32x4(v293, v241, v_fmul32x4(v292, v242))), v147, v23);
                *(uint128_t *)v24 = v_fmuladd32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmuladd32x4(v295, v272, v_fmuladd32x4(v293, v260, v_fmul32x4(v292, v256))), *(uint128_u *)v24);
                v296 = v_fmuladd32x4(v_fmuladd32x4(v295, v252, v_fmuladd32x4(v293, v244, v_fmul32x4(v292, v243))), v143, *(uint128_u *)v26);
                *(float_u *)v150 = v290 + v151;
                v297 = v289 + *(float_u *)v165;
                *(uint128_t *)v26 = v296;
                *(float_u *)v165 = v297;
                v298 = v_fmul32x4(v281, v281);
                *(uint128_t *)v14 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v287, (uint64_t)v281, 64, 64), v281, 0, 2, 5, 7), v287, 0, 1, 2, 4), *(uint128_u *)v14);
                v13 = f32_fma(as_f32((uint32_t)v287), as_f32((uint32_t)v287), as_f32((uint32_t)v298) + v13 + as_f32((uint32_t)v_shuffle32x4(v298, v298, 1, 1, 3, 3)));
                v14 = ((char *)(v14)) + 16;
                v15 = ((char *)(v15)) + 12;
            } while (v10 != v12);
            v299 = v11 + 1;
            if (v299 >= v8) {
                return;
            }
            v11 = v299;
        } while (v13 > v6);
    }
    return;
}

void sub_1447f02f0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v16, *v71;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70;
    float v51;

    if (a1 >= 1) {
        v1 = (uint64_t)(uint32_t)a1 * 112;
        v2 = 0;
        do {
            v3 = ((char *)(a2)) + v2;
            v4 = ((char *)(a3)) + ((uint32_t)*(uint16_u *)v3 << 5);
            v5 = *(uint128_t *)v4;
            v6 = *(uint32_u *)(((char *)(v4)) + 12);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_fadd32x4(v5, v5);
            v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
            v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
            v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v16 = ((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v3)) + 2) << 5);
            v17 = *(uint32_u *)(((char *)(v16)) + 12);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            v20 = *(uint128_t *)v16;
            v21 = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
            v22 = v_fadd32x4(v20, v20);
            v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v27 = v_fmuladd32x4(v24, v22, v_fmul32x4(v18, v25));
            v28 = v_fmuladd32x4(v_fneg32x4(v18), v26, v_fmul32x4(v22, v23));
            v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v30 = v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v19), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v30, v30, 2, 0, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v40 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
            v41 = v_fmuladd32x4(v40, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v39));
            v42 = v_fadd32x4(v41, v41);
            v43 = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
            v44 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v38, v38, 3, 3, 7, 7), v21), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
            v45 = v_shuffle32x4(v_fmul32x4(v44, v43), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = acosf(v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v47))), 0, 32)));
            v49 = v_shuffle32x4(v_fmul32x4(v30, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = as_f32((uint32_t)((v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | (v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000)))) - *(float_u *)(((char *)(v3)) + 16);
            v2 = v2 + 112;
            v52 = (uint128_t)as_u32(v51 * -0.31830987f);
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = (uint128_t)as_u32(v51 * 0.5f);
            v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v56 = v_sitof32x4(v55);
            v57 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v56, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
            v61 = v55 & u128(0x100000001, 0x100000001);
            v62 = v_select32x4(v_eq32x4(v61, 0), v60, v59);
            v63 = v_select32x4(v_sub32x4(0, v61), v60, v59);
            v64 = *(uint32_u *)v16;
            v65 = *(uint32_u *)(((char *)(v16)) + 4);
            v66 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v68 = v_shuffle32x4(v67, v66, 0, 5, 2, 7);
            v69 = v_shuffle32x4(v67, v66, 4, 1, 2, 7);
            v70 = *(uint32_u *)(((char *)(v16)) + 8);
            *(uint128_t *)v16 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle64x2(v66, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v18, v66))));
            v71 = ((char *)(v16)) + 16;
            *(float_u *)v71 = v51 + *(float_u *)v71;
        } while (v1 != v2);
    }
    return;
}

void sub_1447f0790(struct s_1447f0790_0 *a1, void *a2, void *a3, struct s_1447f0790_3 *a4)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127;
    float v8, v9, v12, v13, v59, v81;
    void *v16, *v28;

    v1 = a1->f0x0_16;
    v2 = a1->f0x2_16;
    v3 = *(uint128_t *)(((char *)(a3)) + (v2 << 4));
    v4 = v_fsub32x4(v3, *(uint128_u *)(((char *)(a3)) + (v1 << 4)));
    v5 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + ((uint32_t)a1->f0x4_16 << 4)), v3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4);
    v16 = ((char *)(a2)) + (v2 << 5);
    v17 = *(uint32_u *)(((char *)(v16)) + 12);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)));
    v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v5);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v24) + 1.0f));
    v26 = v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v27 = v_shuffle32x4(v23, v_fadd32x4(v24, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
    v28 = ((char *)(a2)) + (v1 << 5);
    v29 = *(uint32_u *)(((char *)(v28)) + 12);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fmul32x4(v27, v27);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = *(uint128_t *)v28;
    v37 = v_fadd32x4(v36, v36);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = *(uint128_t *)v16;
    v43 = v_fadd32x4(v42, v42);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v30)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v30), v41, v_fmul32x4(v38, v37)), v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v_fmuladd32x4(v46, v43, v_fmul32x4(v47, v18)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v48, v_fmul32x4(v44, v43)), v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v44, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    v50 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v51 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v52 = v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v50, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
    v53 = v_fadd32x4(v52, v52);
    v54 = v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v45), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50)));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v49), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = acosf(v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v57))), 0, 32)));
    v59 = *(float_u *)(((char *)(v28)) + 16);
    v60 = (uint128_t)as_u32(v59 * 0.5f);
    v61 = (uint128_t)as_u32(v59 * 0.31830987f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v60, v60, 0, 0, 0, 0)));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v63 & u128(0x100000001, 0x100000001);
    v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
    v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
    v72 = v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0);
    v73 = v_eq32x4(v72, v72);
    v74 = *(uint32_u *)v28;
    v75 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v72, v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v63, v73) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v76 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v_shuffle32x4(v76, v75, 0, 5, 2, 7);
    v78 = *(uint32_u *)(((char *)(v28)) + 4);
    v79 = v_shuffle32x4(v76, v75, 4, 1, 2, 7);
    v80 = *(uint32_u *)(((char *)(v28)) + 8);
    v81 = *(float_u *)(((char *)(v16)) + 16);
    v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle64x2(v75, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v75, v30))));
    v83 = (uint128_t)as_u32(v81 * 0.31830987f);
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_ftosi_rtz32x4(v_fadd32x4((v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v84));
    v86 = v_sitof32x4(v85);
    v87 = (uint128_t)as_u32(v81 * 0.5f);
    v88 = v_fmuladd32x4(v86, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v87, v87, 0, 0, 0, 0)));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v_fmul32x4(v88, v89), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    v91 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v85 & u128(0x100000001, 0x100000001);
    v93 = v_select32x4(v_eq32x4(v92, 0), v90, v91);
    v94 = v_select32x4(v_sub32x4(0, v92), v90, v91);
    v95 = *(uint32_u *)v16;
    v96 = *(uint32_u *)(((char *)(v16)) + 4);
    v97 = v_shuffle32x4(v_fmul32x4(0x3f800000, v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v85, v73) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v98 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    v99 = v_shuffle32x4(v98, v97, 0, 5, 2, 7);
    v100 = v_shuffle32x4(v98, v97, 4, 1, 2, 7);
    v101 = v_fadd32x4(v82, v82);
    v102 = *(uint32_u *)(((char *)(v16)) + 8);
    v103 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
    v104 = v_shuffle32x4(v82, v82, 3, 3, 7, 7);
    v105 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v106 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v107 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle64x2(v97, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v18, v97))));
    v108 = v_fmuladd32x4(v106, v101, v_fmul32x4(v104, v103));
    v109 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
    v110 = v_fmuladd32x4(v_fneg32x4(v104), v109, v_fmul32x4(v105, v101));
    v111 = v_fmuladd32x4(v_fneg32x4(v109), v106, v_fneg32x4(v_fmuladd32x4(v105, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v112 = v_fadd32x4(v107, v107);
    v113 = v_shuffle32x4(v107, v107, 3, 3, 7, 7);
    v114 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v115 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
    v117 = v_fmuladd32x4(v115, v112, v_fmul32x4(v113, v116));
    v118 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
    v119 = v_fmuladd32x4(v_fneg32x4(v113), v118, v_fmul32x4(v114, v112));
    v120 = v_fmuladd32x4(v_fneg32x4(v118), v115, v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v121 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7))), v20), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    a4->f0x0_f32 = v81 - (v59 + a1->f0x10_f32) + as_f32(((uint32_t)v58 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)) & 0x80000000));
    v123 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v120, v_shuffle32x4(v117, v119, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v111, v_shuffle32x4(v108, v110, 0, 5, 2, 3), 4, 5, 2, 3)), v26), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    a4->f0x4_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) - a1->f0x14_f32;
    v125 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v117, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v108, v_shuffle32x4(v110, v111, 0, 5, 2, 3), 4, 5, 2, 3)), v26), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    a4->f0x8_32 = insert128(v127, as_u32(as_f32((uint32_t)v127) + a1->f0x18_f32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}
