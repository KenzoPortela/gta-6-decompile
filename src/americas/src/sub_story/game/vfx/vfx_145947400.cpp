#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145947400.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/audio/audio_141c6ee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc7d50.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/vfx/vfx_145c44e50.h"

uint64_t class_146722510::vf8(struct class_146696f80 *a2)
{
    uint64_t v1;
    float v2;

    v1 = sub_145947490(this->f0xba2_16);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0xb60_f32;
    if (__builtin_expect(!!(v2 == 0.0f), 0)) {
        return sub_145c45aa0(this);
    }
    sub_145947630(this, a2);
    sub_141c6e830(this);
    if (__builtin_expect(!!((uint8_t)sub_1459474a0(this) == 0), 0)) {
        return this->vt->vf14(this);
    }
    return sub_141c6ee90(this, a2);
}

int8_t sub_145947490(uint8_t a1)
{
    return a1 >> 7;
}

int8_t sub_1459474a0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a1)) + 2980) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 528) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 992) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1456) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 1920) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2384) & 1) == 0 && (*(uint8_t *)(((char *)(a1)) + 2848) & 1) == 0), 0)) {
        v1 = 0;
    }
    return v1;
}

float sub_1459474f0(void *a1, float a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_88 = *(uint128_t *)a1;
    sub_144dc3790(&local_88, &local_68);
    sub_144f2b0e0(&local_78);
    v1 = v_fsub32x4(local_78, local_68);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = (uint128_t)as_u32(a4 - a3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = f32_min_x86(f32_max_x86((as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4))) - a3) * as_f32((uint32_t)v_fcmp_une32x4(v7, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & (uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8)), 0.0f), 1.0f);
    return f32_fma(a2, v9 * v9, 1.0f);
}

void sub_145947630(struct class_146722510 *a1, struct s_145947630_1 *a2)
{
    float v1, v12, v17, v18, v19, v20, v22, v26, v30, v116, v120, v121, v245, v263;
    int32_t v2, v14, v39, v119, v129, v155, v295;
    int8_t v3, v27, v28, v29, v31, v32, v33, v34, v43, v44, v128, v227;
    struct s_145947630_33 *v4, *v5;
    struct s_145947630_34 *v6, *v7, *v10;
    int32_t v8, v9, v182, v199, v264;
    void *v11, *v38, *v45, *v153, *v156, *v180, *v203, *v276, *v304;
    uint128_t v13, v15, v16, v21, v24, v25, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v76,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v117, v118, v122, v125, v126, v130, v133, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v161, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v181, v183, v184,
        v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v200, v201, v202,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v262, v267, v274, v275, v283, v294, v299, v302, v303,
        v311;
    bool v23, v265;
    int8_t v35;
    uint64_t v36, v37, v42, v74, v75, v77, v78, v123, v131, v132, v157, v158, v159, v160, v268, v273,
        v279, v280, v285, v287, v288, v296, v301, v307, v308, v313, v315, v316;
    uint16_t v124, v127, v154;
    struct s_145947630_36 *v134;
    struct s_145947630_37 *v162;
    struct s_145947630_38 *v185;
    struct s_145947630_39 *v261;
    v256_t v266, v269, v270, v271, v272, v277, v278, v281, v282, v284, v286, v289, v290, v291, v292, v293,
        v297, v298, v300, v305, v306, v309, v310, v312, v314, v317, v318, v319;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0xb60_f32;
    if (__builtin_expect(!!(v1 == 0.0f), 0)) {
        return;
    }
    v2 = a1->f0xba4_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 1)) {
        return;
    }
    a1->f0xba4_32 = v2 & 0xfffffffe;
    v3 = a1->f0xba8_8;
    v4 = (struct s_145947630_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(a1->f0xb58_64 + 156)))));
    v5 = ((struct s_145947630_33 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!(v5 == v4), 1)) {
        v6 = (struct s_145947630_34 *)v4->f0x40_64;
        v7 = v6 != NULL ? v6 : (struct s_145947630_34 *)&g_14abbe308;
    } else {
        v7 = (struct s_145947630_34 *)v4->f0x40_64;
        if (v7 == NULL) {
            v8 = v4->f0x88_32;
            v9 = 0;
            for (;;) {
                if (v9 < v8) {
                    v4 = (struct s_145947630_33 *)v4->f0x80_64;
                    if (v4 != NULL) {
                        v7 = (struct s_145947630_34 *)v4->f0x40_64;
                        v9 = v9 + 1;
                        if (v7 != NULL) break;
                        continue;
                    }
                }
                v10 = (struct s_145947630_34 *)v5->f0x40_64;
                v7 = v10 != NULL ? v10 : (struct s_145947630_34 *)&g_14abbe308;
                break;
            }
        }
    }
    if (__builtin_expect(!!((int32_t)v7->f0x120_32 < 4), 1)) {
        return;
    }
    v11 = ((char *)((void *)v7)) + (uint64_t)(uint32_t)sub_141c6edd0(a1->f0xba8_8) * 72;
    v12 = *(float_u *)v11;
    if (__builtin_expect(!!(v12 == 0.0f), 0)) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0xb58_64 + 156)))), &local_f8);
    v13 = local_f8;
    v14 = a1->f0xb64_32;
    local_1b8 = (uint64_t)v11;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)) / v7->f0x148_f32;
    v20 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), *(float_u *)(((char *)(v11)) + 8), 1.0f);
    v21 = sub_145948b70(v14, v7->f0x164_32, v7->f0x168_32);
    v22 = as_f32((uint32_t)v21) * v12 * v20;
    v23 = v3 == 0;
    if (v23) {
        v24 = insert128(v21, as_u32(v22), 0, 32);
    } else {
        v24 = insert128(v21, as_u32(v22 * v7->f0x128_f32), 0, 32);
    }
    v25 = sub_145948ba0(a1, ((struct s_1400ce2c0_32 *)(v7)));
    v26 = 0.017453292f * v7->f0x144_f32;
    v28 = a1->f0x5b0_8 & 1;
    v27 = a1->f0x210_8 & 1;
    v29 = a1->f0x780_8 & 1;
    v30 = as_f32((uint32_t)v24) * (0.017453292f * as_f32((uint32_t)v25)) * *(float_u *)(local_1b8 + 12);
    v31 = a1->f0xb20_8 & 1;
    v32 = a1->f0x3e0_8 & 1;
    v33 = a1->f0x950_8 & 1;
    v34 = v31 + v33 + (v29 + v28 + (v32 + v27));
    v35 = v34 < 5 ? (uint32_t)v34 : 5;
    if (__builtin_expect(!!(v27 != 0), 1)) {
        if (__builtin_expect(!!(v32 == 0), 1)) {
            v36 = 1;
        } else if (v28 == 0) {
            v36 = 2;
        } else if (v29 == 0) {
            v36 = 3;
        } else if (v33 == 0) {
            v36 = 4;
        } else {
            if (v31 != 0) {
                return;
            }
            v36 = 5;
        }
    } else {
        v36 = 0;
    }
    v37 = v36 * 464;
    v38 = ((char *)((void *)a1)) + 80;
    v39 = a1->f0xba4_32;
    v40 = (uint32_t)v24;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_1c0 = v36;
    *(uint128_t *)local_1a8 = insert128(0x3c8efa35, as_u32(f32_min_x86(v26, v30)), 0, 32);
    *(uint128_t *)&local_198[32] = insert128(v24, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32);
    v42 = (uint64_t)v38 + v37 + 448;
    v43 = *(uint8_t *)v42;
    v44 = (uint8_t)sub_145948b40(v39) << 2;
    local_1b0 = v37;
    *(uint8_t *)v42 = ((v43 & 0xf8) | v44) + 1;
    v45 = (void *)a2->f0x10_64;
    v46 = *(uint128_t *)(((char *)(v45)) + 48);
    v47 = *(uint128_t *)v45;
    v48 = *(uint128_t *)(((char *)(v45)) + 16);
    v49 = *(uint128_t *)(((char *)(v45)) + 32);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_145948b50(a1, &local_108);
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
    v56 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
    v57 = v_fmuladd32x4(v_fneg32x4(v54), v53, v_fmul32x4(v52, v51));
    v58 = v_fmuladd32x4(v_fneg32x4(v56), v52, v_fmul32x4(v55, v54));
    v59 = v_fmuladd32x4(v_fneg32x4(v51), v55, v_fmul32x4(v56, v53));
    v60 = v_shuffle32x4(v_fmul32x4(v49, v57), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = rcpps(v63);
    v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64);
    v66 = v_shuffle32x4(v58, v57, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v66, v62, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v66, v62, 2, 6, 3, 7);
    v69 = v_shuffle32x4(v_shuffle32x4(v58, v57, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v70 = v_fmul32x4(v65, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v50, v50, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)), local_108));
    v71 = (uint32_t)v70;
    v72 = v_fmuladd32x4(v69, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
    sub_145948b60(a1, &local_118);
    v73 = v_fmul32x4(v65, local_118);
    v74 = *(uint64_u *)&g_146df5b88;
    *(uint128_t *)&local_198[80] = v41;
    v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
    v76 = (uint32_t)v73;
    v77 = v75 >> 32;
    v78 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + v77;
    *(uint64_u *)&g_146df5b88 = v78;
    v79 = v_fmuladd32x4(v69, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v67, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = rsqrtps(v82);
    v84 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v82), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79), 0x3f80000000000000), v41);
    v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
    v86 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
    *(uint128_t *)&local_198[64] = v84;
    *(uint128_t *)&local_198[16] = v86;
    v87 = v_fmuladd32x4(v_fneg32x4(v86), 0x3f80000000000000, v_fmul32x4(v85, 0x3f800000));
    v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_fmul32x4(v87, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
    v93 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v92, v92, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 2, 4, 7), v86));
    v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rsqrtps(v96);
    v98 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v75 & 0x7fff), 6.103702e-5f, -1.0f));
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = v_fcmp_une32x4(0, v99) & ((v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = rsqrtps(v103);
    v105 = v7->f0x174_32;
    v106 = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v103), v_fmul32x4(v_fmul32x4(v72, u128(0x3f80000000000000, 0x3f80000000000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)), u128(0x3f80000000000000, 0x3f80000000000000)), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = (uint128_t)as_u32((float)(int32_t)((uint32_t)v78 & 0x7fff) * 3.051851e-5f);
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    v110 = v7->f0x15c_32;
    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    v112 = v_fcmp_une32x4(v109, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v113 = v7->f0x158_32;
        v114 = v_fmin_x86_32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v111);
    } else {
        v114 = 0;
    }
    v115 = v_fmul32x4(v114, v100);
    *(uint128_t *)local_1a8 = ~*(uint128_t *)&local_198[32] & *(uint128_u *)local_1a8;
    v116 = (float)(int32_t)v35;
    v117 = v_fmuladd32x4(v92, v_fmuladd32x4(v_fneg32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fneg32x4(v111), v100, v115), v115), v72);
    v118 = v_fmul32x4(v114, v112);
    v119 = v7->f0x178_32;
    if (!v23) {
        v120 = v7->f0x13c_f32;
        v119 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v120), (uint128_t)as_u32(v120), (uint128_t)v119);
    }
    v121 = f32_fma(v116, -0.16666667f, 1.0f);
    v122 = v_fmuladd32x4(v_fmul32x4(v93, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v112), v111, v118)), v109, v118), v117);
    v123 = local_1c0;
    v124 = a1->f0xba2_16;
    v125 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
    v126 = v_shuffle32x4((uint128_t)v119, (uint128_t)v119, 0, 0, 0, 0);
    *(ptr_u *)&local_198[56] = v7;
    *(uint8_t *)&local_198[32] = v3;
    if (((uint8_t)v124 & 7) == 0) {
        v127 = 3;
        v128 = v124;
        v129 = 0xffffffff;
        v130 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v131 = 0;
        v129 = 0xffffffff;
        v132 = v123 * 232 + 98;
        v130 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        do {
            sub_144db6f00(a2, local_198, *(uint16_u *)(((char *)((void *)a1)) + (v131 << 1) + 2920));
            v133 = v_fsub32x4(v122, *(uint128_u *)local_198);
            v134 = (struct s_145947630_36 *)local_1b8;
            v135 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = rsqrtps(v137);
            v139 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137);
            v140 = rcpps(v139);
            v141 = v_fmul32x4(v_fcmp_une32x4(v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140), v_fmin_x86_32x4(v139, v126)), v133);
            v142 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_fmuladd32x4(v125, v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
            v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v146 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
            v148 = v_fcmp_uge32x4(v145, v130) & u128(0x8000000080000000, 0x8000000080000000);
            v129 = v148 != 0 ? v129 : (uint32_t)(v131 + 3);
            v149 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
            v150 = rsqrtps(v149);
            v151 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v149) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v150, v150), v149), u128(0x3f0000003f000000, 0x3f0000003f000000)), v150, v150), v149);
            v152 = rcpps(v151);
            v153 = ((char *)((void *)a1)) + (v132 << 1);
            *(uint128_t *)(((char *)(v153)) - 20) = v_fcmp_une32x4(v151, v151 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v144, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152));
            *(float_u *)(((char *)(v153)) - 4) = v121 * f32_min_x86(as_f32((uint32_t)v151) * *(float_u *)(v134->f0x10_64 + (v131 << 2)), *(float_u *)local_1a8);
            *(uint64_u *)v153 = 0;
            if (v148 == 0) {
                v130 = v145;
            }
            v154 = a1->f0xba2_16;
            v131 = v131 + 1;
            v155 = (uint32_t)v154 & 7;
            v132 = v132 + 16;
        } while (v131 < v155);
        v127 = v155 + 3;
        v128 = v154;
        v123 = local_1c0;
    }
    v156 = ((char *)(v38)) + local_1b0;
    v157 = v127;
    local_1c0 = v157;
    if ((v128 & 0x38) == 0) {
        v158 = 0;
    } else {
        v159 = 0;
        v160 = v123 * 232 + ((uint32_t)v127 << 4) + 50;
        do {
            sub_144db6f00(a2, local_198, *(uint16_u *)(((char *)((void *)a1)) + (v159 << 1) + 2928));
            v161 = v_fsub32x4(v122, *(uint128_u *)local_198);
            v162 = (struct s_145947630_37 *)local_1b8;
            v163 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7);
            v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
            v166 = rsqrtps(v165);
            v167 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165);
            v168 = rcpps(v167);
            v169 = v_fmul32x4(v_fcmp_une32x4(v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v167, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v168, v168), v_fmin_x86_32x4(v167, v126)), v161);
            v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = v_fmuladd32x4(v125, v_shuffle32x4(v169, v169, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v169, v169, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
            v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = rsqrtps(v176);
            v178 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v176) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v176);
            v179 = rcpps(v178);
            v180 = ((char *)((void *)a1)) + (v160 << 1);
            *(uint128_t *)(((char *)(v180)) - 20) = v_fcmp_une32x4(v178, v178 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v172, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v178, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179));
            v181 = v_fcmp_uge32x4(v173, v130) & u128(0x8000000080000000, 0x8000000080000000);
            v129 = v181 != 0 ? v129 : (uint32_t)(local_1c0 + v159);
            *(float_u *)(((char *)(v180)) - 4) = v121 * f32_min_x86(as_f32((uint32_t)v178) * *(float_u *)(v162->f0x20_64 + (v159 << 2)), *(float_u *)local_1a8);
            *(uint64_u *)v180 = 0;
            if (v181 == 0) {
                v130 = v173;
            }
            v159 = v159 + 1;
            v158 = ((uint32_t)a1->f0xba2_16 >> 3) & 7;
            v160 = v160 + 16;
        } while (v159 < v158);
        v157 = local_1c0;
    }
    v182 = (uint16_t)v158 + (uint32_t)v157;
    sub_144db6f00(a2, local_198, a1->f0xb7c_16);
    v183 = v_fsub32x4(v122, *(uint128_u *)local_198);
    v184 = *(uint128_t *)&local_198[16];
    v185 = (struct s_145947630_38 *)local_1b8;
    v186 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v189 = rsqrtps(v188);
    v190 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v188);
    v191 = rcpps(v190);
    v192 = v_fmul32x4(v_fcmp_une32x4(v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v190, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191), v_fmin_x86_32x4(v190, v126)), v183);
    v193 = v_fmuladd32x4(v125, v_shuffle32x4(v192, v192, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v192, v192, 1, 2, 4, 7), v184));
    v194 = v_shuffle32x4(v_fmul32x4(v192, v192), 0, 0, 1, 2, 7);
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
    v199 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)), v130) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? v129 : (uint32_t)v182;
    v200 = rsqrtps(v198);
    v201 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v198) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v198), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v198);
    v202 = rcpps(v201);
    v203 = ((char *)(v156)) + (uint32_t)(v182 << 5);
    *(uint128_t *)v203 = v_fcmp_une32x4(v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v193, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v201, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), v202, v202));
    *(float_u *)(((char *)(v203)) + 16) = v121 * f32_min_x86(as_f32((uint32_t)v201) * v185->f0x30_f32, *(float_u *)local_1a8);
    *(uint64_u *)(((char *)(v203)) + 20) = 0;
    sub_144db6f00(a2, local_198, a1->f0xb7e_16);
    v204 = v_fsub32x4(v122, *(uint128_u *)local_198);
    v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
    v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
    v208 = rsqrtps(v207);
    v209 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v207);
    v210 = rcpps(v209);
    v211 = v_fmul32x4(v_fcmp_une32x4(v209, v209 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v209, v210, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210), v_fmin_x86_32x4(v209, v126)), v204);
    v212 = *(uint128_t *)local_1a8;
    v213 = v_fmuladd32x4(v125, v_shuffle32x4(v211, v211, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v211, v211, 1, 2, 4, 7), v184));
    v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
    v217 = rsqrtps(v216);
    v218 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v216) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v216);
    v219 = rcpps(v218);
    v220 = *(uint128_t *)&local_198[64];
    *(uint128_t *)(((char *)(v156)) + 64) = v_fcmp_une32x4(v218, v218 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v213, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v218, v219, u128(0xbf800000bf800000, 0xbf800000bf800000))), v219, v219));
    *(float_u *)(((char *)(v156)) + 80) = v121 * f32_min_x86(as_f32((uint32_t)v218) * v185->f0x34_f32, as_f32((uint32_t)v212));
    *(uint64_u *)(((char *)(v156)) + 84) = 0;
    v221 = v_fmuladd32x4(*(uint128_t *)&local_198[80], u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v220, v_fmin_x86_32x4(0, v_shuffle32x4(v220, v220, 2, 2, 6, 6)), 0, 1, 6, 3));
    v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
    v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
    v225 = rsqrtps(v224);
    *(uint128_t *)v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v221);
    *(float_u *)(((char *)(v156)) + 16) = v121 * f32_min_x86(as_f32((uint32_t)v218) * v185->f0x38_f32, as_f32((uint32_t)v212));
    *(uint64_u *)(((char *)(v156)) + 20) = 0;
    sub_144db6f00(a2, local_198, a1->f0xb80_16);
    sub_144db6f00(a2, &local_128, a1->f0xb7e_16);
    sub_144db6f00(a2, &local_138, *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a1->f0xba2_16 & 7) << 1) + 2918));
    v226 = local_128;
    v227 = *(uint8_t *)&local_198[32];
    v228 = v_fsub32x4(local_138, v226);
    v229 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
    v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
    v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
    v232 = rsqrtps(v231);
    v233 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v228);
    v234 = v_shuffle32x4(v_fmul32x4(v233, v_fsub32x4(*(uint128_t *)local_198, v226)), 0, 0, 1, 2, 7);
    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = v_fmul32x4(v233, v236);
    v238 = v_fsub32x4(v122, v_fadd32x4(v226, v237));
    v239 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
    v241 = v_shuffle32x4(v_fmul32x4(v238, v_fmuladd32x4(v_fneg32x4(v233), v236, u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
    v243 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
    v244 = rcpps(v243);
    v245 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v243) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v243, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v244), as_f32((uint32_t)v244)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)))));
    v246 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
    v249 = rsqrtps(v248);
    v250 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v248) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249), v248);
    v251 = rcpps(v250);
    v252 = v_fmul32x4(v_fcmp_une32x4(v250, v250 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v250, v251, u128(0xbf800000bf800000, 0xbf800000bf800000))), v251, v251), v_fmin_x86_32x4(v250, v126)), v238);
    v253 = v_fmuladd32x4(v125, v_shuffle32x4(v252, v252, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v252, v252, 1, 2, 4, 7), *(uint128_u *)&local_198[16]));
    v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
    v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
    v257 = rsqrtps(v256);
    v258 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v256) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257), v256);
    v259 = rcpps(v258);
    v260 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v258, v259, u128(0xbf800000bf800000, 0xbf800000bf800000))), v259, v259);
    *(uint128_t *)(((char *)(v156)) + 32) = v_fcmp_une32x4(v258, v258 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v253, v260);
    *(float_u *)(((char *)(v156)) + 48) = v121 * as_f32((uint32_t)~(int32_t)-(int32_t)(v245 < 0.0f) & as_u32(f32_min_x86(1.0f, v245))) * f32_min_x86(as_f32((uint32_t)v258) * v185->f0x3c_f32, as_f32((uint32_t)v212));
    *(uint64_u *)(((char *)(v156)) + 52) = 0;
    v261 = ((struct s_145947630_39 *)(*(ptr_u *)&local_198[56]));
    v262 = v261->f0x16c_32;
    if (v227 != 0) {
        v263 = v261->f0x138_f32;
        v262 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v263), (uint128_t)as_u32(v263), v262);
    }
    v264 = (uint32_t)local_1c0 + (((uint32_t)a1->f0xba2_16 >> 3) & 7);
    v265 = v199 == 0;
    if (v199 < 0) {
        return;
    }
    if (__builtin_expect(!!(!v265), 0)) {
        v266 = *(v256_t *)&g_146185680;
        v267 = v_eq32x4(v260, v260);
        v268 = (uint32_t)(v199 + 7) & 0xfffffff8;
        v269 = zext256_64((uint64_t)(uint32_t)v199 - 1);
        v270 = v_shuffle64x4(v269, v269, 0, 0, 0, 0);
        v271 = zext256_32((uint32_t)v262);
        v212 = trunc128_256(v270) ^ u128(0x8000000000000000, 0x8000000000000000);
        v272 = xor256(v270, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v273 = 0;
        v274 = trunc128_256(v266);
        v275 = extract128_256(v266, 128);
        v276 = ((char *)((void *)a1)) + (((uint64_t)(uint32_t)v199 << 5) + local_1b0) + 104;
        do {
            v277 = v_shuffle64x4(zext256_64(v273), zext256_64(v273), 0, 0, 0, 0);
            v278 = or256(v277, v256(0x3, 0x2, 0x1, 0x0));
            v279 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v278) ^ u128(0x8000000000000000, 0x8000000000000000), v212));
            v280 = v_truncsats32to16x4((((uint128_t)v279 << 64) | v279) ^ v267);
            v281 = concat256_128(v275, v274);
            v282 = v_fmul32x8(v_sitof32x8(v281), v_shuffle32x8(v271, v271, 0, 0, 0, 0, 0, 0, 0, 0));
            if (((uint8_t)v280 & 1) != 0) {
                *(uint32_u *)v276 = trunc32_256(v282);
            }
            if (((uint8_t)(v280 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 32) = extract32_256(v282, 32);
            }
            v283 = v_truncsats32to16x8(zext256_128(v262));
            v284 = concat256_128(v283, v_truncsats32to16x8(v_sgt64x4(xor256(v278, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v272)));
            v285 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v284, v284, 0, 2, 1, 3), 128) ^ v267);
            if (((uint8_t)v285 & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 64) = extract32_256(v282, 64);
            }
            if (((uint8_t)(v285 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 96) = extract32_256(v282, 96);
            }
            v286 = or256(v277, v256(0x7, 0x6, 0x5, 0x4));
            v287 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v286) ^ u128(0x8000000000000000, 0x8000000000000000), v212));
            v288 = v_truncsats32to16x4((((uint128_t)v287 << 64) | v287) ^ v267);
            if (((uint8_t)(v288 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 128) = extract32_256(v282, 128);
            }
            if (((uint8_t)(v288 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 160) = extract32_256(v282, 160);
            }
            v289 = v_sgt64x4(xor256(v286, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v272);
            v290 = concat256_128(v_truncsats32to16x8(v289), v283);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v290, v290, 0, 2, 1, 3), 128) ^ v267) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 192) = extract32_256(v282, 192);
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v289, v289, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v267) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v276)) - 224) = extract32_256(v282, 224);
            }
            v273 = v273 + 8;
            v291 = v_add32x8(v281, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
            v274 = trunc128_256(v291);
            v275 = extract128_256(v291, 128);
            v276 = ((char *)(v276)) - 256;
        } while (v268 != v273);
    }
    if (__builtin_expect(!!(v199 >= v264), 0)) {
        return;
    }
    v292 = zext256_32((uint32_t)v262);
    v293 = v_shuffle32x8(v292, v292, 0, 0, 0, 0, 0, 0, 0, 0);
    v294 = v_eq32x4(v212, v212);
    v295 = ~v199 + v264;
    v296 = ((uint64_t)v295 + 8) & 0xfffffffffffffff8;
    v297 = v_shuffle64x4(zext256_32(v295), zext256_32(v295), 0, 0, 0, 0);
    v298 = *(v256_t *)&g_1461856a0;
    v299 = trunc128_256(v297) | u128(0x8000000000000000, 0x8000000000000000);
    v300 = or256(v297, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v301 = 0;
    v302 = trunc128_256(v298);
    v303 = extract128_256(v298, 128);
    v304 = ((char *)((void *)a1)) + (local_1b0 + ((uint64_t)(uint32_t)v199 << 5)) + 360;
    do {
        v305 = v_shuffle64x4(zext256_64(v301), zext256_64(v301), 0, 0, 0, 0);
        v306 = or256(v305, v256(0x3, 0x2, 0x1, 0x0));
        v307 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v306) ^ u128(0x8000000000000000, 0x8000000000000000), v299));
        v308 = v_truncsats32to16x4((((uint128_t)v307 << 64) | v307) ^ v294);
        v309 = concat256_128(v303, v302);
        v310 = v_fmul32x8(v_sitof32x8(v309), v293);
        if (((uint8_t)v308 & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 224) = trunc32_256(v310);
        }
        if (((uint8_t)(v308 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 192) = extract32_256(v310, 32);
        }
        v311 = v_truncsats32to16x8(v293);
        v312 = concat256_128(v311, v_truncsats32to16x8(v_sgt64x4(xor256(v306, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300)));
        v313 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v312, v312, 0, 2, 1, 3), 128) ^ v294);
        if (((uint8_t)v313 & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 160) = extract32_256(v310, 64);
        }
        if (((uint8_t)(v313 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 128) = extract32_256(v310, 96);
        }
        v314 = or256(v305, v256(0x7, 0x6, 0x5, 0x4));
        v315 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v314) ^ u128(0x8000000000000000, 0x8000000000000000), v299));
        v316 = v_truncsats32to16x4((((uint128_t)v315 << 64) | v315) ^ v294);
        if (((uint8_t)(v316 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 96) = extract32_256(v310, 128);
        }
        if (__builtin_expect(!!(((uint8_t)(v316 >> 48) & 1) != 0), 1)) {
            *(uint32_u *)(((char *)(v304)) - 64) = extract32_256(v310, 160);
        }
        v317 = v_sgt64x4(xor256(v314, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v300);
        v318 = concat256_128(v_truncsats32to16x8(v317), v311);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v318, v318, 0, 2, 1, 3), 128) ^ v294) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v304)) - 32) = extract32_256(v310, 192);
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v317, v317, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v294) >> 48) & 1) != 0) {
            *(uint32_u *)v304 = extract32_256(v310, 224);
        }
        v301 = v301 + 8;
        v319 = v_add32x8(v309, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v302 = trunc128_256(v319);
        v303 = extract128_256(v319, 128);
        v304 = ((char *)(v304)) + 256;
    } while (v296 != v301);
    return;
}

int32_t sub_145948b40(uint32_t a1)
{
    return (a1 & 2) >> 1;
}

void sub_145948b50(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 2864);
    return;
}

void sub_145948b60(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 2880);
    return;
}

uint128_t sub_145948b70(uint32_t a1, uint128_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a1 == 0xb7bbd827), 0)) {
        return a3;
    }
    if (__builtin_expect(!!(a1 == 0x33431399), 0)) {
        return a2;
    }
    return 0x3f800000;
}

float sub_145948ba0(struct class_146722510 *a1, struct s_145948ba0_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2;
    v256_t v5;
    uint8_t local_40[8];

    v1 = a1->f0xb50_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = (void *)a1->f0xb58_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
        return 1.0f;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_40)), v1);
    if (*(uint8_t *)local_40 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = *(uint32_u *)&local_40[4];
        if (v4 == -1) {
            v3 = 0x3f800000;
        } else {
            v5 = zext256_16((uint16_t)v4);
            if (__builtin_expect(!!(movemask8x32(v_eq16x16(v_shuffle16x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)(((char *)((void *)a1)) + 2946))) != 0), 0)) {
                v3 = a2->f0x170_32;
            } else {
                v3 = 0x3f800000;
            }
        }
    }
    return as_f32(v3);
}
