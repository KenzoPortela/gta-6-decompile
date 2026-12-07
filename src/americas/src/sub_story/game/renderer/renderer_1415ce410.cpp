#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/renderer/renderer_14436a1c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_145775bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457764b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145776cd0.h"

void sub_1415ce410(struct class_146697800 *a1, struct class_1466998a0 *a2, struct s_1415d18e0_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1415ce410_32 *v1;
    struct s_1415ce410_35 *v2, *v203;
    float v3, v9, v10, v11, v14, v15, v16, v18, v59, v62, v63, v64, v65, v66, v67, v68, v70, v206, v207,
        v212;
    uint128_t v4, v7, v12, v13, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v60, v61, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v208, v210, v211,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255;
    void *v5, *v6, *v8, *v20, *v21, *v57, *v69, *v204;
    uint8_t v149, v154, v155;
    bool v150;
    uint64_t v151, v205;
    struct s_1415ce410_34 *v152;
    int32_t v153;
    uint32_t v190, v209;
    uint8_t local_329;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[144];
    uint128_t local_278;
    uint8_t local_268[64];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_128[64];

    v1 = (struct s_1415ce410_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1->f0x731_8 != 1), 0)) {
        v2 = (struct s_1415ce410_35 *)a1->f0xf40_64;
        v3 = v2->f0xf8_f32;
        if (__builtin_expect(!!(!(v3 >= 0.0f)), 0)) {
            *(v256_u *)(((char *)((void *)v2)) + 208) = v256(0, 0, 0, 0);
            v4 = 0;
        } else {
            v5 = (void *)v2->f0xf0_64;
            if (v5 != NULL) {
                v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5));
            }
            v6 = ((char *)((void *)v2)) + 208;
            v7 = *(uint128_t *)v6;
            v8 = ((char *)((void *)v2)) + 224;
            v4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v8, v7), v7);
            *(uint128_t *)v6 = v4;
            *(uint128_t *)v8 = 0;
        }
        v2->f0xf8_32 = 0;
        v9 = a1->f0x40_f32;
        if (!(0.0f >= v9)) {
            v10 = v2->f0xfc_f32;
            if (0.0f >= v10) {
                v11 = 0.0f;
            } else {
                v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)));
                v11 = v16 / v10;
            }
            v2->f0xf8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(f32_min_x86(v9 / v11, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        if (__builtin_expect(!!((a1->f0x1088_8 & 0x40) != 0), 0)) {
            v2->f0xfc_f32 = v1->f0x270_f32 * 4.0f;
        }
        sub_1457764b0(a1, ((uint64_t)(&local_328)), ((struct class_146696f80 *)(a2)), ((char *)((void *)a1)) + 3792);
    } else {
        local_158 = *(uint128_t *)a5;
        sub_1415d0790(a1, ((struct s_140014c20_0 *)(&local_328)), ((struct class_146696f80 *)(a2)), &local_158, ((uint64_t)(((char *)((void *)a1)) + 3792)));
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) == 0), 0)) {
        sub_145776cd0(a1, ((uint64_t)(local_268)), ((struct class_146696f80 *)(a2)));
        v17 = *(uint128_t *)local_268;
        local_329 = 0;
    } else {
        sub_1415d1340(a1, local_268, a3, &local_329);
        v17 = *(uint128_t *)local_268;
        if ((local_329 & 1) != 0) {
            local_318 = v17;
            goto L_b12;
        }
    }
    v18 = a1->f0xb78_f32;
    if (!(v18 >= 0.0f)) {
        *(uint128_t *)(((char *)((void *)a1)) + 2896) = v17;
        v19 = v17;
    } else {
        v20 = (void *)a1->f0xb70_64;
        if (__builtin_expect(!!(v20 != NULL), 0)) {
            v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v20, 1))(v20));
        }
        v21 = ((char *)((void *)a1)) + 2896;
        v22 = *(uint128_t *)v21;
        v23 = *(uint128_t *)(((char *)((void *)a1)) + 2912);
        v24 = v_fmul32x4(v22, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0), v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
        v27 = v_fmul32x4(v26, v22);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rcpps(v29);
        v31 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v29), v29, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v34);
        v36 = rcpps(v35);
        v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
        v43 = (uint128_t)as_u32(1.0f - v18);
        v44 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v29, v31), v_select32x4(v_fcmp_olt32x4(v37, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v34, v37), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), 0, 4, 1, 5));
        v45 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v44));
        v46 = v_fmuladd32x4(v45, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v44);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = rcpps(v34);
        v50 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v45) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v48, v46), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49));
        v51 = (uint32_t)v50;
        v52 = v_fmuladd32x4(v26, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v22));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v19 = v_select32x4(v_fcmp_oeq32x4(v37, v34), v22, v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)));
        *(uint128_t *)v21 = v19;
    }
    v57 = ((char *)((void *)a1)) + 2912;
    *(uint128_t *)v57 = v17;
    a1->f0xb78_64 = 0x40c90fdb00000000;
    if (__builtin_expect(!!((a1->f0xf78_32 & 0x81) == 1), 0)) {
        v58 = 0;
    } else {
        v59 = a1->f0x40_f32;
        if (0.0f >= v59) {
            v58 = 0;
        } else {
            v60 = v_fmul32x4(v19, v17);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = as_f32(as_u32(v62) & 0x7fffffff);
            v64 = v62 * v62;
            v65 = 1.0f - v63;
            v66 = as_f32(rsqrtss(as_u32(v65)));
            v67 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65));
            v68 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v63) & as_u32(f32_fma(f32_fma(v63, f32_fma(v63, f32_fma(v63, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v64 * v64, f32_fma(v63, f32_fma(v63, f32_fma(v63, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v67 + v67))) * 0.15915494f;
            v58 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v68), (uint128_t)as_u32(f32_min_x86(v59 / v68, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            a1->f0xb78_32 = v58;
        }
    }
    sub_1415cfea0(a1, &local_278);
    v69 = (void *)a1->f0xb70_64;
    if (__builtin_expect(!!(v69 != NULL), 0)) {
        v70 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v69, 1))(v69, &local_278));
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 2896);
        v17 = *(uint128_t *)v57;
    } else {
        v70 = as_f32((uint32_t)v58);
    }
    v71 = v_fmul32x4(v19, v17);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17);
    v74 = v_fmul32x4(v19, v73);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rcpps(v76);
    v78 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
    v79 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v76), v76, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v80 = rsqrtps(v79);
    v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v81);
    v83 = rcpps(v82);
    v84 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
    v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82);
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v87, v86), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v85 & ((v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v86)));
    v90 = (uint128_t)as_u32(1.0f - v70);
    v91 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v76, v78), v_select32x4(v_fcmp_olt32x4(v84, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v76, v78), v_fadd32x4(v89, v_select32x4(v_fcmp_olt32x4(v81, v84), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v89)), v_shuffle32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0), 0, 4, 1, 5));
    v92 = v_fround_rne32x4(v_fmul32x4(v91, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v93 = v_fmuladd32x4(v92, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v91);
    v94 = v_fmul32x4(v93, v93);
    v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v96 = rcpps(v81);
    v97 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v92) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v95, v93), v_fmuladd32x4(v_fneg32x4(v93), v95, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96));
    v98 = (uint32_t)v97;
    v99 = v_fmuladd32x4(v73, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v19, v_shuffle32x4(v98, v98, 0, 0, 0, 0)));
    v100 = v_fmul32x4(v99, v99);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = local_278;
    local_1d8 = *(uint128_t *)a4;
    local_1c8 = v104;
    local_1e8 = v_select32x4(v_fcmp_oeq32x4(v84, v81), v19, v_fmul32x4(v99, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)));
    sub_1415cfc30(&local_318, ((struct s_14007c4d0_32 *)(&local_1c8)), ((struct s_14007c4d0_32 *)(&local_1d8)), &local_1e8);
L_b12:
    sub_1415d3270(a1, ((struct class_146696f80 *)(a2)), ((struct s_140006c10_32 *)(&local_318)));
    v105 = local_328;
    a2->vt->vf17(a2, local_268);
    v106 = *(uint128_t *)&local_268[48];
    *(uint128_t *)&local_308[128] = v_sub16x8(v105, v106);
    v107 = v_shuffle32x4(v_fsub32x4(v105, v106), *(uint128_u *)&local_308[128], 0, 1, 2, 7);
    v108 = *(uint128_t *)&local_268[16];
    v109 = *(uint128_t *)&local_268[32];
    v110 = local_318;
    v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v112 = v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v107);
    v113 = *(uint128_t *)local_268;
    v114 = v_shuffle32x4(v108, 0, 0, 4, 1, 5);
    v115 = v_fadd32x4(v_shuffle32x4(v108, v_shuffle32x4(v109, v108, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v116 = v_shuffle32x4(v113, v109, 0, 4, 1, 5);
    v117 = (uint32_t)v112;
    v118 = rcpps(v115);
    *(uint128_t *)&local_308[16] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v113, v109, 2, 6, 3, 7), v_shuffle32x4(v108, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v116, v114, 2, 6, 3, 7), v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v116, v114, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v118, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v118, v_fneg32x4(v118)));
    a2->vt->vf17(a2, local_268);
    v119 = *(uint128_t *)local_268;
    v120 = *(uint128_t *)&local_268[16];
    v121 = *(uint128_t *)&local_268[32];
    v122 = *(uint32_u *)local_268;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = *(uint32_u *)&local_268[20];
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = *(uint32_u *)&local_268[40];
    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    v128 = v_shuffle32x4(v121, v_shuffle32x4(v119, v120, 0, 5, 2, 3), 4, 5, 2, 3);
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 6), v_shuffle32x4(v128, v128, 1, 2, 4, 5));
    v130 = v_fadd32x4(v129, v_shuffle32x4(v128, v128, 0, 1, 6, 4));
    v131 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v128, v129), v130, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = rsqrtps(v131);
    v133 = v_shuffle32x4(v_shuffle32x4(v120, v121, 4, 5, 2, 3), v119, 2, 0, 5, 4);
    v134 = v_shuffle32x4(v_shuffle32x4(v119, v120, 4, 5, 2, 3), v121, 0, 5, 2, 3);
    v135 = v_shuffle32x4(v134, v134, 1, 2, 4, 4);
    v136 = v_fadd32x4(v133, v135);
    v137 = v_fsub32x4(v133, v135);
    v138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v139 = v_shuffle32x4(v136, v137, 4, 1, 2, 3);
    v140 = v_shuffle32x4(v136, v137, 0, 5, 2, 3);
    v141 = (uint32_t)v138;
    v142 = (uint32_t)v_fcmp_olt32x4(0, v130);
    v143 = v_select32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), v_shuffle32x4(v137, v131, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v127) & v_fcmp_olt32x4(v125, v127), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v136, v137, 1, 0, 6, 6), v131, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v125), v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v140, v140, 1, 2), v131, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v139, v139, 0, 2, 5, 4), v131, 4, 1, 2, 3)))));
    v144 = (uint32_t)v143;
    v145 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
    v146 = v_shuffle32x4(v145, v110, 0, 5, 2, 7);
    v147 = v_shuffle32x4(v145, v110, 4, 1, 2, 7);
    v148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v143, v143, 2, 2, 6, 6)), v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_shuffle64x2(v110, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v110, v_shuffle32x4(v143, v143, 3, 3, 7, 7)))))));
    *(uint128_t *)local_308 = v148;
    v149 = a1->f0x60_8;
    v150 = v149 == 0;
    if (v149 < 2) {
        v151 = v150;
    } else {
        v151 = a1->f0x1060_32;
    }
    v152 = (struct s_1415ce410_34 *)a6;
    v153 = 1 - (uint32_t)v151;
    v154 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v151 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_148))->ctor_2(a2, v154, (uint32_t)v151);
    local_148 = (uint64_t)&g_14669b0e0;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1), 0)) {
        v155 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - (uint32_t)v151) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a2, v155, (uint32_t)v153);
        *(ptr_u *)local_128 = (void *)&g_14669b0e0;
        sub_145775bb0(a1, ((uint64_t)(local_1b8)), ((struct class_146696f80 *)(a2)), ((struct s_141575190_0 *)(local_128)), ((uint64_t)(&local_148)), ((uint64_t)(local_308)), ((uint64_t)(v152)));
        local_1a8 = 0;
        sub_1415cfa00(a1, &local_198, ((struct class_146696f80 *)(a2)), *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56), ((uint64_t)(local_1b8)), ((uint64_t)(&local_1a8)));
        *(uint128_t *)&local_308[112] = local_198;
        v156 = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
        v157 = v_shuffle32x4(v105, *(uint128_u *)&local_308[112], 0, 1, 6, 3);
        local_328 = v157;
        v158 = v_shuffle32x4(v156, v148, 0, 5, 2, 7);
        v159 = v152->f0xc_32;
        v160 = v152->f0x0_32;
        v161 = v152->f0x4_32;
        v162 = v152->f0x8_32;
        v163 = v_shuffle32x4(v156, v148, 4, 1, 2, 7);
        a2->vt->vf17(a2, local_268);
        v164 = *(uint128_t *)local_268;
        v165 = *(uint128_t *)&local_268[16];
        v166 = *(uint128_t *)&local_268[32];
        v167 = *(uint32_u *)local_268;
        v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
        v169 = *(uint32_u *)&local_268[20];
        v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
        v171 = *(uint32_u *)&local_268[40];
        v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
        v173 = v_shuffle32x4(v166, v_shuffle32x4(v164, v165, 0, 5, 2, 3), 4, 5, 2, 3);
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 2, 0, 5, 6), v_shuffle32x4(v173, v173, 1, 2, 4, 5));
        v175 = v_fadd32x4(v174, v_shuffle32x4(v173, v173, 0, 1, 6, 4));
        v176 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v173, v174), v175, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v177 = rsqrtps(v176);
        v178 = v_shuffle32x4(v_shuffle32x4(v165, v166, 4, 5, 2, 3), v164, 2, 0, 5, 4);
        v179 = v_shuffle32x4(v_shuffle32x4(v164, v165, 4, 5, 2, 3), v166, 0, 5, 2, 3);
        v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 4);
        v181 = v_fadd32x4(v178, v180);
        v182 = v_fsub32x4(v178, v180);
        v183 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v184 = v_shuffle32x4(v181, v182, 4, 1, 2, 3);
        v185 = v_shuffle32x4(v181, v182, 0, 5, 2, 3);
        v186 = (uint32_t)v183;
        v187 = v_select32x4(v_fcmp_olt32x4(v168, v170), v_fmul32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v185, v185, 1, 2), v176, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v184, v184, 0, 2, 5, 4), v176, 4, 1, 2, 3)));
        v188 = v_fmul32x4(v_shuffle32x4(v183, v183, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v181, v182, 1, 0, 6, 6), v176, 0, 1, 6, 3));
        v189 = v_fcmp_olt32x4(v168, v172) & v_fcmp_olt32x4(v170, v172);
        v190 = v_fcmp_olt32x4(0, v175);
        v191 = v_fmul32x4(v_shuffle32x4(v183, v183, 3, 3, 7, 7), v_shuffle32x4(v182, v176, 0, 1, 2, 7));
        v192 = v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle64x2(v148, v156, 1, 2), v_fmuladd32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 3, 2, 5, 4), v_fmul32x4(v148, v_shuffle32x4(v159, v159, 0, 0, 0, 0)))));
    } else {
        sub_1415d42b0(a1, ((struct class_146696f80 *)(a2)), ((struct s_1415d42b0_2 *)(&local_148)), ((struct s_140006c10_32 *)(local_308)), ((uint64_t)(v152)));
        v193 = *(uint128_t *)&local_308[16];
        a2->vt->vf17(a2, local_268);
        v194 = *(uint128_t *)&local_268[16];
        v195 = v_fmul32x4(v193, v_fadd32x4(v_shuffle32x4(v194, v_shuffle32x4(v194, *(uint128_u *)&local_268[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        a2->vt->vf17(a2, local_128);
        v196 = *(uint128_t *)&local_128[48];
        v197 = (uint32_t)v195;
        v198 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0), *(uint128_u *)local_128, v196)));
        v199 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v200 = v_shuffle32x4(v198, v196, 0, 1, 2, 7);
        v201 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v199), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v199, v199), v200));
        v202 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v201));
        v157 = v_shuffle32x4(v_shuffle32x4(v198, v_fmuladd32x4(v_fneg32x4(v201), u128(0x4200000042000000, 0x4200000042000000), v200), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v196), 0, 1, 2, 7);
        local_328 = v157;
        v203 = (struct s_1415ce410_35 *)a1->f0xf40_64;
        v204 = ((char *)((void *)v203)) + 560;
        v205 = sub_1415707e0(((struct s_140a584c0_0 *)(v204)), v203->f0x78c_32);
        v206 = *(float_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v204)), (uint32_t)v205) + 316);
        v207 = *(float_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(v204)), (uint32_t)v205 + 1) + 316);
        v208 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
        v209 = a1->f0xf78_64;
        v210 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v208), v207 - v206, v206) + v203->f0x418_f32);
        v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
        if (__builtin_expect(!!(((uint8_t)v209 & 0x40) != 0 || (v209 & 0x82) == 2), 0)) {
            v212 = as_f32((uint32_t)v_shuffle64x2(v198, v198, 1, 2)) - as_f32((uint32_t)v211);
            a1->f0xfe0_f32 = v212;
            a1->f0xfe4_f32 = v212;
            a1->f0xff0_32 = 0;
        } else {
            local_178 = v211;
            local_188 = v_shuffle32x4(v198, v198, 2, 2, 6, 6);
            sub_1415cfa00(a1, &local_168, ((struct class_146696f80 *)(a2)), *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)));
            *(uint128_t *)&local_308[96] = local_168;
            v157 = v_shuffle32x4(v157, *(uint128_u *)&local_308[96], 0, 1, 6, 3);
            local_328 = v157;
        }
        v192 = *(uint128_t *)local_308;
        a2->vt->vf17(a2, local_268);
        v213 = *(uint128_t *)local_268;
        v214 = *(uint128_t *)&local_268[16];
        v215 = *(uint128_t *)&local_268[32];
        v216 = *(uint32_u *)local_268;
        v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
        v218 = *(uint32_u *)&local_268[20];
        v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
        v220 = *(uint32_u *)&local_268[40];
        v221 = v_shuffle32x4(v220, v220, 0, 0, 0, 0);
        v222 = v_shuffle32x4(v215, v_shuffle32x4(v213, v214, 0, 5, 2, 3), 4, 5, 2, 3);
        v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 2, 0, 5, 6), v_shuffle32x4(v222, v222, 1, 2, 4, 5));
        v224 = v_fadd32x4(v223, v_shuffle32x4(v222, v222, 0, 1, 6, 4));
        v225 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v222, v223), v224, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v226 = rsqrtps(v225);
        v227 = v_shuffle32x4(v_shuffle32x4(v214, v215, 4, 5, 2, 3), v213, 2, 0, 5, 4);
        v228 = v_shuffle32x4(v_shuffle32x4(v213, v214, 4, 5, 2, 3), v215, 0, 5, 2, 3);
        v229 = v_shuffle32x4(v228, v228, 1, 2, 4, 4);
        v230 = v_fadd32x4(v227, v229);
        v231 = v_fsub32x4(v227, v229);
        v232 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v233 = v_shuffle32x4(v230, v231, 4, 1, 2, 3);
        v234 = v_shuffle32x4(v230, v231, 0, 5, 2, 3);
        v235 = (uint32_t)v232;
        v187 = v_select32x4(v_fcmp_olt32x4(v217, v219), v_fmul32x4(v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v234, v234, 1, 2), v225, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v233, v233, 0, 2, 5, 4), v225, 4, 1, 2, 3)));
        v188 = v_fmul32x4(v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v230, v231, 1, 0, 6, 6), v225, 0, 1, 6, 3));
        v189 = v_fcmp_olt32x4(v217, v221) & v_fcmp_olt32x4(v219, v221);
        v190 = v_fcmp_olt32x4(0, v224);
        v191 = v_fmul32x4(v_shuffle32x4(v232, v232, 3, 3, 7, 7), v_shuffle32x4(v231, v225, 0, 1, 2, 7));
    }
    v236 = v_select32x4(v_shuffle32x4((uint128_t)v190, (uint128_t)v190, 0, 0, 0, 0), v191, v_select32x4(v189, v188, v187));
    v237 = v192 ^ u128(0x8000000080000000, 0x8000000080000000);
    v238 = v_shuffle32x4(v237, v192, 0, 5, 2, 7);
    v239 = (uint32_t)v236;
    v240 = v_shuffle32x4(v237, v192, 4, 1, 2, 7);
    local_318 = v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 6, 6), v_shuffle32x4(v240, v240, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v236, v236, 1, 1, 5, 5), v_shuffle64x2(v192, v237, 1, 2), v_fmuladd32x4(v_shuffle32x4(v239, v239, 0, 0, 0, 0), v_shuffle32x4(v238, v238, 3, 2, 5, 4), v_fmul32x4(v192, v_shuffle32x4(v236, v236, 3, 3, 7, 7)))));
    if (((uint8_t)~a1->f0xf78_32 & 0x11) != 0) {
        sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)v153 * 560 + 176)), local_268, a2);
        v241 = *(uint128_t *)local_268;
        *(uint128_t *)&local_308[80] = v_sub16x8(v157, v241);
        v242 = v_shuffle32x4(v_fsub32x4(v157, v241), *(uint128_u *)&local_308[80], 0, 1, 2, 7);
        v243 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v242, v242, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v244 = v_fmuladd32x4(v_shuffle64x2(v243, v243, 1, 3), 0x4200000042000000, v242);
        local_208 = 0;
        local_228 = 0;
        local_1f8 = v244;
        v245 = v_shuffle32x4(v244, v244, 2, 2, 6, 6);
        v246 = rcpps(u128(0x3f4b0c0d3f4b0c0d, 0x3f4b0c0d3f4b0c0d));
        local_218 = v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v246, u128(0x3f4b0c0d3f4b0c0d, 0x3f4b0c0d3f4b0c0d), u128(0xbf800000bf800000, 0xbf800000bf800000))), v246, v246), v_fmul32x4(u128(0x3f2a60713f2a6071, 0x3f2a60713f2a6071), v245)), 0);
        sub_140a59550(local_128, &local_1f8, &local_208, &local_218, ((uint64_t)(&local_228)));
        v247 = v_shuffle32x4(v245, *(uint128_u *)local_128, 4, 5, 2, 3);
        *(uint128_t *)&local_308[64] = v241;
        v248 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v249 = v_shuffle32x4(v_fadd32x4(v241, v247), *(uint128_u *)&local_308[64], 0, 1, 2, 7);
        *(uint128_t *)&local_308[48] = v_shuffle32x4(v157, v157, 2, 2, 2, 2);
        v250 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v248), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v248, v248), v249));
        v251 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v250));
        local_328 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v249, v_fmuladd32x4(v_fneg32x4(v250), u128(0x4200000042000000, 0x4200000042000000), v249), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v249), 0, 1, 2, 7), *(uint128_u *)&local_308[48], 0, 1, 6, 3);
    }
    sub_1415d01f0(a1, &local_328, &local_318);
    v252 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
    v253 = local_328;
    *(uint128_t *)&local_308[32] = v_sub16x8(v253, v252);
    v254 = v_shuffle32x4(v_fsub32x4(v253, v252), *(uint128_u *)&local_308[32], 0, 1, 2, 7);
    v255 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v254, v254, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 3312) = local_318;
    *(uint128_t *)(((char *)((void *)a1)) + 3328) = v_fmuladd32x4(v_shuffle64x2(v255, v255, 1, 3), 0x4200000042000000, v254);
    return;
}

void sub_1415cfa00(struct class_146697800 *a1, void *a2, struct class_146696f80 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v5, v8, v9, v10, v11, v12, v14, v15, v19;
    void *v2, *v3, *v7, *v17, *v18;
    uint64_t v4;
    uint128_t v6, v13, v16, v20;
    uint8_t local_98[64];

    v1 = a1->f0xff0_f32;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64))) != a4) {
            v4 = a3->vt->vf30(a3, a4);
            a3->vt->vf33(a3, (uint32_t)v4, local_98);
        }
        a3->vt->vf17(a3, local_98);
        a3->vt->vf17(a3, local_98);
        a3->vt->vf17(a3, local_98);
        v5 = *(float_u *)v3 - *(float_u *)v2;
        a1->f0xfe0_f32 = v5;
        a1->f0xfe4_f32 = v5;
        a1->f0xff0_64 = 0x3f80000000000000;
        v6 = 0;
    } else {
        v6 = (uint128_t)as_u32(v1);
    }
    v7 = (void *)a1->f0xfe8_64;
    v8 = *(float_u *)v3 - *(float_u *)v2;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, v6));
    } else {
        v9 = as_f32((uint32_t)v6);
    }
    v10 = a1->f0xfe0_f32;
    v11 = f32_fma(v9, a1->f0xfe4_f32 - v10, v10);
    a1->f0xfe0_f32 = v11;
    a1->f0xfe4_f32 = v8;
    a1->f0xff0_32 = 0;
    v12 = a1->f0x40_f32;
    if (__builtin_expect(!!(0.0f >= v12), 0)) {
        v13 = 0;
    } else {
        v14 = a1->f0xff4_f32;
        v15 = as_f32((uint32_t)-(int32_t)!(v14 <= 0.0f) & as_u32(as_f32(as_u32(v11 - v8) & 0x7fffffff) / v14));
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), (uint128_t)as_u32(f32_min_x86(v12 / v15, 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        a1->f0xff0_32 = v13;
    }
    v16 = *(uint128_t *)v2;
    v17 = (void *)a1->f0xfe8_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v18 = *(ptr_u *)v17;
        v19 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v18, 1))(v17, v13, v18));
        v8 = a1->f0xfe4_f32;
        v11 = a1->f0xfe0_f32;
    } else {
        v19 = as_f32((uint32_t)v13);
    }
    v20 = (uint128_t)as_u32(f32_fma(v19, v8 - v11, v11));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16);
    return;
}

void sub_1415cfc30(void *a1, struct s_1415cfc30_1 *a2, struct s_1415cfc30_2 *a3, void *a4)
{
    uint128_t xmm2;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)a4;
    v2 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm2, xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
    v3 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_shuffle32x4(v3, v1, 0, 5, 2, 7);
    v5 = v_shuffle32x4(u128(0x8000000080000000, 0x3f3504f380000000), v2, 0, 1, 2, 5);
    v6 = v_shuffle32x4(v3, v1, 4, 1, 2, 7);
    v7 = v_fmuladd32x4(0, v_shuffle32x4(v6, v6, 1, 0, 7, 6), v_fmuladd32x4(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), v_shuffle64x2(v1, v3, 1, 2), v_fmuladd32x4(0, v_shuffle32x4(v4, v4, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v1))));
    v8 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v8, v5, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v8, v5, 4, 1, 2, 7);
    v12 = a3->f0xc_32;
    v13 = a3->f0x0_32;
    v14 = a3->f0x4_32;
    v15 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v5, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v5))));
    v16 = a3->f0x8_32;
    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_shuffle32x4(v17, v15, 0, 5, 2, 7);
    v19 = v_shuffle32x4(v17, v15, 4, 1, 2, 7);
    v20 = a2->f0xc_32;
    v21 = a2->f0x4_32;
    v22 = a2->f0x8_32;
    v23 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v15, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v15, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))));
    v24 = a2->f0x0_32;
    v25 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v25, v23, 0, 5, 2, 7);
    v27 = v_shuffle32x4(v25, v23, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle64x2(v23, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 3, 2, 5, 4), v_fmul32x4(v23, v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
    return;
}

void sub_1415cfea0(struct class_146697800 *a1, void *a2)
{
    struct s_1415cfea0_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0), 0)) {
        v1 = ((struct s_140006c10_32 *)(((char *)((void *)a1)) + 2944));
    } else {
        v1 = (struct s_1415cfea0_33 *)(a1->f0xf40_64 + 416);
    }
    v2 = *(uint128_t *)v1;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v4, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v3, u128(0x3f800000, 0x0)));
    v6 = v_fadd32x4(v5, v5);
    v7 = v1->f0xc_32;
    v8 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    v9 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v10 = (uint32_t)v8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v9);
    v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v11);
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
    v22 = v_select32x4(v_fcmp_oeq32x4(v9, v14), v_select32x4(v_fcmp_olt32x4(v11, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v13, v11), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21));
    v23 = v_fmul32x4(v22, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v25 & u128(0x100000001, 0x100000001);
    v31 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v32 = v_select32x4(v_eq32x4(v30, 0), v31, v29);
    v33 = v_select32x4(v_sub32x4(0, v30), v31, v29);
    *(uint128_t *)a2 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    return;
}

void sub_1415d01f0(struct class_146697800 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;

    v1 = a1->f0x104c_f32;
    if (__builtin_expect(!!(0.1f > v1), 0)) {
        v2 = v1 * 10.0f;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 3264);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 3280);
        v5 = a1->f0xcdc_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v_fadd32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 3296)), v3, 0, 1, 2, 7);
        v10 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
        v11 = v_fadd32x4(v4, v4);
        v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
        v15 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v11, v15));
        v19 = *(uint128_t *)a2;
        v20 = v_fmuladd32x4(v8, v11, v_fmul32x4(v16, v6));
        v21 = v_fmuladd32x4(v_fneg32x4(v13), v8, v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v23 = v_shuffle32x4(v20, v_shuffle32x4(v21, v20, 0, 5, 2, 3), 2, 0, 5, 4);
        v24 = v_fadd32x4(v23, v22);
        v25 = v_fsub32x4(v23, v22);
        v26 = v_shuffle32x4(v_fsub32x4(v19, v17), v_sub16x8(v19, v17), 0, 1, 2, 7);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_shuffle32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26), v17), v17, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
        *(uint128_t *)a2 = v_shuffle32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), 0, 1, 6, 3);
        v30 = *(uint128_t *)a3;
        v31 = v_fadd32x4(v29, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
        v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v21, v29), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v32, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v36 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
        v37 = (uint32_t)v35;
        v38 = (uint32_t)v21;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v42 = (uint32_t)v_fcmp_olt32x4(0, v31);
        v43 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v25, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v41) & v_fcmp_olt32x4(v39, v41), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
        v44 = v_fmul32x4(v43, v30);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30);
        v47 = v_fmul32x4(v43, v46);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rcpps(v49);
        v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v49), v49, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v53 = rsqrtps(v52);
        v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52);
        v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v54);
        v56 = rcpps(v55);
        v57 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        v58 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v59 = v_select32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v55);
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v58 & ((v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v59)));
        v63 = (uint128_t)as_u32(1.0f - v2);
        v64 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v49, v51), v_select32x4(v_fcmp_olt32x4(v57, v54), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fadd32x4(v62, v_select32x4(v_fcmp_olt32x4(v54, v57), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v62)), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v10, 0, 4, 1, 5));
        v65 = v_fround_rne32x4(v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v66 = v_fmuladd32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v64);
        v67 = v_fmul32x4(v66, v66);
        v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v69 = rcpps(v54);
        v70 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v65) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v68, v66), v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69));
        v71 = (uint32_t)v70;
        v72 = v_fmuladd32x4(v46, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v43));
        v73 = v_fmul32x4(v72, v72);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        *(uint128_t *)a3 = v_select32x4(v_fcmp_oeq32x4(v57, v54), v43, v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)));
    }
    return;
}

void sub_1415d0790(struct class_146697800 *a1, struct s_1415d0790_1 *a2, struct class_146696f80 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v6;
    uint32_t v3, v5, v9;
    uint64_t v4, v7, v11, v35;
    struct s_1415d0790_36 *v8;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49;
    struct s_1415d0790_32 *v24;
    float v42;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[28];
    uint8_t local_a8[64];

    v1 = (void *)a5;
    local_d8 = *(uint128_t *)a4;
    sub_1415d0da0(a1, a2, a3, &local_d8, ((uint64_t)(&local_178)));
    if (1.0f > *(float_u *)(a1->f0x20_64 + 1808)) {
        v2 = a1->f0x60_8;
        if (v2 <= 1) {
            v3 = a1->f0xf78_64;
            if (__builtin_expect(!!(((uint8_t)v3 & 0x40) == 0 && (v3 & 0x82) != 2), 1)) {
                v4 = (uint64_t)v2 ^ 0xfffffffffffffffe;
                v5 = v4 + 2;
                v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + v4 + 146);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(a3, v6, v5);
                *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
                v7 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
                v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_c8[8]));
                v9 = *(uint32_u *)(v7 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 76);
                if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                    v10 = 0;
                } else {
                    v11 = VCALL(v8, 30)(v8, v9);
                    VCALL(v8, 33)(v8, (uint32_t)v11, local_168);
                    v10 = *(uint128_t *)&local_168[16];
                }
                VCALL(v8, 17)(v8, local_168);
                v12 = *(uint128_t *)&local_168[16];
                v13 = v_fmul32x4(v10, v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)&local_168[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v8, 17)(v8, local_a8);
                v14 = *(uint128_t *)&local_a8[48];
                v15 = (uint32_t)v13;
                v16 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_a8[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_a8[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_a8, v14)));
                v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v18 = v_shuffle32x4(v16, v14, 0, 1, 2, 7);
                v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v18));
                v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
                v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14), 0, 1, 2, 7);
                v22 = local_178;
                local_188 = v_sub16x8(v22, v21);
                v23 = v_shuffle32x4(v_fsub32x4(v22, v21), local_188, 0, 1, 2, 7);
                v24 = (struct s_1415d0790_32 *)a1->f0x20_64;
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
                v27 = v_fmul32x4(v26, v26);
                v28 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                local_108 = v28;
                v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = rsqrtps(v30);
                v32 = rcpps(u128(0x3f62118d3f62118d, 0x3f62118d3f62118d));
                local_f8 = v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30), v_fmul32x4(v28, v_fmul32x4(u128(0x3f0285503f028550, 0x3f0285503f028550), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, u128(0x3f62118d3f62118d, 0x3f62118d3f62118d), u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32))));
                sub_1415d0d00(v24, local_168, &local_f8, &local_108);
                v33 = a2->f0x8_32;
                v34 = *(uint128_t *)a2;
                local_198 = v_fadd32x4(v_fsub32x4(*(uint128_t *)local_168, v28), v_shuffle32x4(v33, v33, 0, 0, 0, 0));
                *(uint128_t *)a2 = v_shuffle32x4(v34, local_198, 0, 1, 6, 3);
            }
        }
    }
    *(uint128_t *)v1 = 0;
    if (*(uint8_t *)(a1->f0x20_64 + ((a1->f0xf7a_8 & 1) == 0 ? (uint64_t)468 : 544) + 72) != 1) {
        return;
    }
    v35 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
    local_e8 = *(uint128_t *)a2;
    sub_1415d10d0(a1, local_168, a3, v35, ((uint64_t)(&local_e8)));
    *(uint128_t *)v1 = *(uint128_t *)local_168;
    v36 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v38 = a2->f0x8_32;
    v37 = *(uint128_t *)a2;
    local_118 = v36;
    local_128 = *(uint128_t *)v1;
    sub_1415d0f10(&local_118, local_168, a3, v35, ((uint64_t)(&local_128)));
    if (__builtin_expect(!!(a1->f0x60_8 == 2), 0)) {
        v39 = *(uint128_t *)local_168;
        local_1a8 = v_sub16x8(v37, v39);
        v40 = v_shuffle32x4(v_fsub32x4(v37, v39), local_1a8, 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = a1->f0x48_f32;
        local_1b8 = v39;
        v43 = (uint128_t)as_u32(v42 * 1.3333334f);
        v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_shuffle32x4(v_fmuladd32x4(v44, v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40), v39), local_1b8, 0, 1, 2, 7);
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)v1 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44), *(uint128_u *)v1);
        v47 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v45));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        v49 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v45), 0, 1, 2, 7);
    } else {
        v49 = *(uint128_t *)a2;
        *(uint128_t *)a2 = *(uint128_t *)local_168;
    }
    local_1c8 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_shuffle32x4(v49, local_1c8, 0, 1, 6, 3);
    return;
}

void sub_1415d0d00(struct s_1415d0d00_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fmul32x4(v1, v1);
    v5 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fsub32x4(v3, v4);
    v7 = a1->f0x710_32;
    v8 = rsqrtps(v6);
    v9 = v_select32x4(v_fcmp_olt32x4(v4, v3), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v6), v5), v5);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(v2, v9), v9);
    return;
}

void sub_1415d0da0(struct class_146697800 *a1, void *a2, struct class_146696f80 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[48];

    v1 = (void *)a5;
    sub_1415d1a80(((struct s_14036ec40_0 *)(a1)), local_98, a3);
    local_b8 = *(uint128_t *)a4;
    *(uint128_t *)v1 = *(uint128_t *)local_98;
    sub_1415d0f00(local_a8, &local_b8);
    v2 = *(uint32_u *)local_a8;
    v3 = *(uint32_u *)&local_a8[4];
    v4 = *(uint32_u *)&local_a8[8];
    a3->vt->vf17(a3, local_98);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_98)));
    a3->vt->vf17(a3, local_98);
    v6 = *(uint128_u *)&local_98[16];
    v7 = *(uint128_t *)v1;
    local_c8 = v7;
    v8 = v_shuffle32x4(v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v6, v6, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7), local_c8, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    return;
}

uint128_t sub_1415d0f00(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}

void sub_1415d0f10(void *a1, void *a2, struct class_146696f80 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v4;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_98[64];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a5;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64))) == a4), 0)) {
        v3 = 0;
    } else {
        v4 = a3->vt->vf30(a3, a4);
        a3->vt->vf33(a3, (uint32_t)v4, local_d8);
        v3 = *(uint128_t *)&local_d8[16];
    }
    v5 = v1;
    a3->vt->vf17(a3, local_d8);
    v6 = *(uint128_t *)&local_d8[16];
    v7 = v_fmul32x4(v3, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)&local_d8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a3->vt->vf17(a3, local_98);
    v8 = *(uint128_t *)&local_98[48];
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_98, v8)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v8, 0, 1, 2, 7);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    local_e8 = v16;
    v17 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2, v16), local_e8, 0, 1, 2, 7);
    v18 = v_fround_rtz32x4(v_fmul32x4(v13, v17));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    return;
}

void sub_1415d10d0(struct class_146697800 *a1, void *a2, struct class_146696f80 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v6;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1415d10d0_33 *v21;
    float v22, v23, v24;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[64];

    v1 = (void *)a5;
    v2 = ((a1->f0xf78_32 >> 16) & 1 ? (uint64_t)544 : 468) + a1->f0x20_64 + ((uint64_t)(a1->f0x60_8 == 2) << 3);
    v3 = *(uint32_u *)(v2 + 56);
    v4 = *(uint32_u *)(v2 + 60);
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64))) == a4) {
        v5 = 0;
    } else {
        v6 = a3->vt->vf30(a3, a4);
        a3->vt->vf33(a3, (uint32_t)v6, local_f8);
        v5 = *(uint128_t *)&local_f8[16];
    }
    a3->vt->vf17(a3, local_f8);
    v7 = *(uint128_t *)&local_f8[16];
    v8 = v_fmul32x4(v5, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a3->vt->vf17(a3, local_b8);
    v9 = *(uint128_t *)&local_b8[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_b8, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v17 = *(uint128_t *)v1;
    local_108 = v_sub16x8(v17, v16);
    v18 = v_shuffle32x4(v_fsub32x4(v17, v16), local_108, 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    *(uint128_t *)a2 = v20;
    if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
        v21 = (struct s_1415d10d0_33 *)a1->f0xf40_64;
        sub_141623d30(((struct s_140a4a700_0 *)(local_f8)));
        v22 = v21->f0x48c_f32;
        v23 = *(float_u *)(v21->f0x230_64 + 72);
        v24 = 1.0f / v23;
        sub_14169f930(f32_fma(-v23, f32_round_floor(v22 * v24), v22) * v24, ((struct s_140a4a700_0 *)(((char *)((void *)v21)) + 1092)), ((struct s_14169f970_2 *)(((char *)((void *)v21)) + 1064)), ((struct s_140a4a700_0 *)(local_f8)));
        *(uint128_t *)a2 = v_fmuladd32x4((uint128_t)*(uint64_u *)&local_f8[8], v_shuffle32x4(v4, v4, 0, 0, 0, 0), v20);
    }
    return;
}

void sub_1415d1340(struct class_146697800 *a1, void *a2, struct s_1415d18e0_0 *a3, void *a4)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64;
    struct s_1415d1340_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    sub_141570640(((struct s_14036ec40_0 *)(a1)));
    if ((uint8_t)sub_1415d18e0(a3, a2) != 0) {
        v1 = *(uint128_t *)a2;
    } else {
        v2 = (struct s_1415d1340_32 *)a1->f0xf40_64;
        v3 = v2->f0x78c_32;
        v4 = ((char *)((void *)v2)) + 560;
        if (__builtin_expect(!!(a1->f0x60_8 > 1), 0)) {
            v1 = *(uint128_t *)(sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3 + 1) + 16);
        } else {
            v1 = *(uint128_t *)(sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3) + 16);
            v5 = sub_1415707a0(((struct s_140a584c0_0 *)(v4)), v3 + 1);
            if (v5 != 0) {
                v6 = *(uint128_t *)(v5 + 16);
                v7 = v_fmul32x4(v6, v1);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
                v10 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
                v11 = v_fmul32x4(v9, v1);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rcpps(v13);
                v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v13), v13, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v17 = rsqrtps(v16);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
                v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v18);
                v20 = rcpps(v19);
                v21 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19);
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmul32x4(v24, v24);
                v26 = (uint32_t)v10;
                v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
                v28 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v10));
                v29 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v15), v_select32x4(v_fcmp_olt32x4(v21, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v15), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, v21), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0, 4, 1, 5));
                v30 = v_fround_rne32x4(v_fmul32x4(v29, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v31 = v_fmuladd32x4(v30, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v29);
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v34 = rcpps(v18);
                v35 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v30) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v33, v31), v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
                v36 = (uint32_t)v35;
                v37 = v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v1));
                v38 = v_fmul32x4(v37, v37);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v1 = v_select32x4(v_fcmp_oeq32x4(v21, v18), v1, v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)));
            }
        }
    }
    *(uint8_t *)a4 = 0;
    v42 = *(uint128_t *)(((char *)((void *)a1)) + 3488);
    v43 = v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v45 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
    v46 = v_sitof32x4(v45);
    v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
    v50 = v45 & u128(0x100000001, 0x100000001);
    v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
    v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
    v54 = v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v55 = v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = (uint32_t)v54;
    v57 = (uint32_t)v55;
    v58 = v_shuffle32x4(v54, v55, 2, 2, 6, 6);
    v59 = v_shuffle32x4(v55, v54, 2, 2, 6, 6);
    v60 = (uint32_t)v1;
    v61 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v55, 1, 1, 5, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v54, 1, 1, 5, 5)), v_shuffle32x4(v59, v59, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0));
    v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = v_shuffle32x4(v62, v61, 0, 5, 2, 7);
    v64 = v_shuffle32x4(v62, v61, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v61, v62, 1, 2), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fmul32x4(v61, v_shuffle32x4(v1, v1, 3, 3, 7, 7)))));
    return;
}

int8_t sub_1415d18e0(struct s_1415d18e0_0 *a1, void *a2)
{
    uint128_t xmm1;
    bool v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1 != NULL;
    if (v1) {
        v2 = a1->f0x4_32;
        v3 = a1->f0x8_32;
        v4 = a1->f0x0_32;
        v5 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(xmm1, xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3));
        v6 = a1->f0xc_32;
        v7 = v_shuffle64x2(u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), v5, 1, 2);
        v8 = v_shuffle32x4(0, v7, 0, 5, 2, 7);
        v9 = v_shuffle32x4(u128(0x8000000080000000, 0x8000000080000000), v7, 0, 5, 2, 7);
        v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_shuffle32x4(v10, v5, -1, 1, 2, 5);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle64x2(v8, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v8))));
    }
    return v1;
}

void sub_1415d1a80(struct s_1415d1a80_0 *a1, void *a2, struct class_146696f80 *a3)
{
    struct s_1415d1a80_32 *v1, *v34, *v49, *v66;
    struct s_1415d1a80_33 *v2;
    uint8_t v3, v19, v94;
    uint64_t v4, v5, v6, v7, v9, v10, v73, v93, v116, v117;
    uint32_t v8, v11;
    float v12, v13, v14;
    uint128_t v15, v16, v17, v18, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77,
        v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127;
    void *v20, *v23;
    struct s_1415d1a80_41 *v80;
    uint32_t v92;
    bool v115;
    uint8_t local_2d8[28];
    uint8_t local_2b8[272];
    uint128_t local_1a8;
    uint8_t local_198[12];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1415d1a80_32 *)a1->f0x20_64;
    v2 = (struct s_1415d1a80_33 *)a1->f0xf40_64;
    if (v1->f0xa8_8 == 0) {
        v3 = a1->f0x60_8;
        if (v3 > 1) {
            v4 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 144);
            v5 = (uint64_t)local_2b8;
            v6 = 0;
        } else {
            v7 = (uint64_t)v3 ^ 1;
            v8 = 1 - (uint32_t)v7;
            v4 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) - v7 + 145);
            v5 = (uint64_t)local_2b8;
            v6 = v8;
        }
        ((struct class_146698b00 *)((struct class_146698b00 *)v5))->ctor_2(a3, v4, v6);
        *(ptr_u *)v5 = (void *)&g_14669b0e0;
        v9 = v5 + 8;
        v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v9 + 0x3b30) + 8))));
        v11 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)(v5 + 24) << 2) + 76);
        *(uint64_u *)local_198 = *(uint64_u *)v9;
        *(uint32_u *)&local_198[8] = v11;
        sub_141623d30(((struct s_140a4a700_0 *)(local_2d8)));
        v12 = v2->f0x48c_f32;
        v13 = *(float_u *)(v2->f0x230_64 + 72);
        v14 = 1.0f / v13;
        sub_14169f930(f32_fma(-v13, f32_round_floor(v12 * v14), v12) * v14, ((struct s_140a4a700_0 *)(((char *)((void *)v2)) + 1092)), ((struct s_14169f970_2 *)(((char *)((void *)v2)) + 1064)), ((struct s_140a4a700_0 *)(local_2d8)));
        local_e8 = 0;
        local_f8 = 0;
        sub_1415722a0(((struct s_141571630_0 *)(local_198)), &local_d8, &local_f8, &local_e8);
        a3->vt->vf17(a3, local_2b8);
        v15 = *(uint128_u *)&local_2b8[16];
        v16 = *(uint32_u *)&local_2d8[24];
        v17 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_d8, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
        if (1.0f > v1->f0x710_f32) {
            local_118 = 0;
            local_128 = 0;
            sub_1415722a0(((struct s_141571630_0 *)(local_198)), &local_108, &local_128, &local_118);
            a3->vt->vf17(a3, local_2b8);
            v18 = *(uint128_u *)&local_2b8[16];
            v19 = a1->f0x60_8;
            v20 = ((char *)((void *)a1)) + 176;
            v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_108);
            v22 = v_fsub32x4(v17, v21);
            if (!(v19 > 1)) {
                sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)(v20)) + ((uint64_t)v19 ^ 0xffffffffffffffe) * 560 + 1120)), local_2b8, a3);
                v57 = *(uint128_t *)(((char *)((void *)v2)) + 1040);
                v58 = *(uint128_t *)local_2b8;
                v59 = v_fadd32x4((uint128_t)*(uint64_u *)local_2d8, v57);
                *(uint128_t *)&local_2b8[192] = v57;
                v60 = v_shuffle32x4(v59, *(uint128_u *)&local_2b8[192], 0, 1, 2, 7);
                v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61), v60));
                v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
                *(uint128_t *)&local_2b8[176] = v_sub16x8(v58, v64);
                v65 = v_shuffle32x4(v_fsub32x4(v58, v64), *(uint128_u *)&local_2b8[176], 0, 1, 2, 7);
                v66 = (struct s_1415d1a80_32 *)a1->f0x20_64;
                local_188 = v22;
                v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65);
                v69 = v_fmul32x4(v68, v68);
                v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                v72 = rsqrtps(v71);
                local_178 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
                sub_1415d0d00(v66, local_2b8, &local_178, &local_188);
                v56 = *(uint128_t *)local_2b8;
            } else {
                sub_1403a4400(((struct s_1403a2a40_0 *)(v20)), local_2b8, a3);
                v23 = ((char *)((void *)v2)) + 1040;
                v24 = *(uint128_t *)v23;
                v25 = *(uint128_t *)local_2b8;
                v26 = v_fadd32x4((uint128_t)*(uint64_u *)local_2d8, v24);
                *(uint128_t *)&local_2b8[256] = v24;
                v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v28 = v_shuffle32x4(v26, *(uint128_u *)&local_2b8[256], 0, 1, 2, 7);
                v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
                v30 = v_fround_rtz32x4(v_fmul32x4(v29, v28));
                v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28), 0, 1, 2, 7);
                *(uint128_t *)&local_2b8[240] = v_sub16x8(v25, v32);
                v33 = v_shuffle32x4(v_fsub32x4(v25, v32), *(uint128_u *)&local_2b8[240], 0, 1, 2, 7);
                v34 = (struct s_1415d1a80_32 *)a1->f0x20_64;
                local_148 = v22;
                v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v33);
                v37 = v_fmul32x4(v36, v36);
                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = rsqrtps(v39);
                local_138 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                sub_1415d0d00(v34, local_2b8, &local_138, &local_148);
                sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + 736)), &local_1a8, a3);
                v41 = *(uint128_t *)v23;
                v42 = *(uint64_u *)local_2d8;
                v43 = local_1a8;
                *(uint128_t *)&local_2b8[224] = v41;
                v44 = v_shuffle32x4(v_fadd32x4(v42, v41), *(uint128_u *)&local_2b8[224], 0, 1, 2, 7);
                v45 = v_fround_rtz32x4(v_fmul32x4(v29, v44));
                v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
                v47 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v44), 0, 1, 2, 7);
                *(uint128_t *)&local_2b8[208] = v_sub16x8(v43, v47);
                v48 = v_shuffle32x4(v_fsub32x4(v43, v47), *(uint128_u *)&local_2b8[208], 0, 1, 2, 7);
                v49 = (struct s_1415d1a80_32 *)a1->f0x20_64;
                local_168 = v22;
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v51 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v48);
                v52 = v_fmul32x4(v51, v51);
                v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                v55 = rsqrtps(v54);
                local_158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
                sub_1415d0d00(v49, &local_1a8, &local_158, &local_168);
                v56 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)local_2b8, local_1a8));
            }
            v17 = v_fadd32x4(v56, v21);
        }
        v73 = sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), *(uint32_u *)(a1->f0xf40_64 + 1932));
        v74 = *(uint32_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), (uint32_t)v73) + 316);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        if (__builtin_expect(!!(a1->f0x60_8 <= 1), 1)) {
            if ((uint32_t)v73 == 0) {
                v76 = v75;
            } else {
                v77 = *(uint32_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), (uint32_t)v73 - 1) + 316);
                v76 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            }
            v78 = (uint32_t)sub_141570640(a1);
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v79) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v80 = (struct s_1415d1a80_41 *)sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), (uint32_t)v73 + 1);
                if ((v80->f0x14c_8 & 0xe0) == 0) {
                    v81 = v80->f0x13c_32;
                    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                } else {
                    v82 = v75;
                }
                if ((v_fcmp_uge32x4(v82, v75) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v83 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v75 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v83, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v_fadd32x4(v79, u128(0xbf000000bf000000, 0xbf000000bf000000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v82, v75), v75);
                }
            } else if ((v_fcmp_uge32x4(v76, v75) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v84 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
                v75 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84), v79), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v75, v76), v76);
            }
        }
        v85 = *(uint128_t *)(((char *)((void *)v2)) + 1040);
        v86 = v_fadd32x4(v_shuffle32x4(v_fadd32x4(v17, v75), *(uint128_u *)local_2d8, 4, 5, 2, 3), v85);
        *(uint128_t *)&local_2b8[160] = v85;
        v87 = v_shuffle32x4(v86, *(uint128_u *)&local_2b8[160], 0, 1, 2, 7);
        v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v87));
        v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
        v91 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v87), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v87), 0, 1, 2, 7);
    } else {
        v92 = v2->f0x78c_32;
        if (!(a1->f0x60_8 > 1)) {
            v115 = ((uint32_t)a1->f0xf78_64 & 0x82) != 2;
            v116 = sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), (uint32_t)(v115 ? v92 : (v92 > 1 ? v92 : 1) - 1));
            v117 = sub_1415d25b0(a1, a3, ((uint64_t)(local_2b8)), (uint32_t)v116);
            if (((v92 != 0) | v115) == 0) {
                sub_14436a560(local_2d8, a3, ((struct s_1401037d0_1 *)(((char *)((void *)v2)) + 560)), ((struct s_14018f440_16 *)(sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), 0))));
                v118 = *(uint128_t *)local_2d8;
            } else {
                sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (uint64_t)(uint8_t)v117 * 560 + 176)), local_2d8, a3);
                v118 = *(uint128_t *)local_2d8;
            }
            v119 = v_fadd32x4(v118, *(uint128_u *)local_2b8);
            *(uint128_t *)&local_2b8[80] = v118;
            v120 = v_shuffle32x4(v119, *(uint128_u *)&local_2b8[80], 0, 1, 2, 7);
            v121 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v99 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v121, v121);
            v122 = v_fround_rtz32x4(v_fmul32x4(v99, v120));
            v123 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v114 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v120), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v120), 0, 1, 2, 7);
        } else {
            v93 = sub_1415707e0(((struct s_140a584c0_0 *)(((char *)((void *)v2)) + 560)), (uint32_t)v92);
            v94 = (uint8_t)sub_1415d25b0(a1, a3, ((uint64_t)(local_2b8)), (uint32_t)v93);
            sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (uint64_t)v94 * 560 + 176)), local_2d8, a3);
            v95 = *(uint128_t *)local_2d8;
            v96 = v_fadd32x4(v95, *(uint128_u *)local_2b8);
            *(uint128_t *)&local_2b8[144] = v95;
            v97 = v_shuffle32x4(v96, *(uint128_u *)&local_2b8[144], 0, 1, 2, 7);
            v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v99 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98);
            v100 = v_fround_rtz32x4(v_fmul32x4(v99, v97));
            v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
            v102 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v97), 0, 1, 2, 7);
            sub_1415d25b0(a1, a3, ((uint64_t)(local_2b8)), (uint32_t)v93 + 1);
            sub_1403a4400(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (uint64_t)(v94 ^ 1) * 560 + 176)), local_2d8, a3);
            v103 = *(uint128_t *)local_2d8;
            v104 = v_fadd32x4(v103, *(uint128_u *)local_2b8);
            *(uint128_t *)&local_2b8[128] = v103;
            v105 = v_shuffle32x4(v104, *(uint128_u *)&local_2b8[128], 0, 1, 2, 7);
            v106 = v_fround_rtz32x4(v_fmul32x4(v105, v99));
            v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
            v108 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v105), 0, 1, 2, 7);
            *(uint128_t *)&local_2b8[112] = v_sub16x8(v108, v102);
            v109 = v_shuffle32x4(v_fsub32x4(v108, v102), *(uint128_u *)&local_2b8[112], 0, 1, 2, 7);
            *(uint128_t *)&local_2b8[96] = v102;
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v111 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109), u128(0x3f0000003f000000, 0x3f0000003f000000), v102), *(uint128_u *)&local_2b8[96], 0, 1, 2, 7);
            v112 = v_fround_rtz32x4(v_fmul32x4(v111, v99));
            v113 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
            v114 = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v111), 0, 1, 2, 7);
        }
        v124 = *(uint64_u *)(a1->f0xf40_64 + 1880);
        *(uint128_t *)&local_2b8[64] = v114;
        v125 = v_shuffle32x4(v_fsub32x4(v114, v124), *(uint128_u *)&local_2b8[64], 0, 1, 2, 7);
        v126 = v_fround_rtz32x4(v_fmul32x4(v99, v125));
        v127 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
        v91 = v_shuffle32x4(v_shuffle32x4(v125, v_fmuladd32x4(v126, u128(0xc2000000c2000000, 0xc2000000c2000000), v125), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v125), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v91;
    return;
}

int8_t sub_1415d25b0(struct s_1415d25b0_0 *a1, struct class_146696f80 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1415d25b0_32 *v1;
    struct s_1415d25b0_33 *v2;
    float v3, v4, v5;
    int32_t v6, v7, v10, v37, v40, v41;
    uint8_t v8, v43;
    uint64_t v9, v42, v55;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v44, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v56, v57, v58, v59, v60;
    void *v45;
    uint64_t local_190;
    uint8_t local_188[28];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c0[16];

    v1 = (struct s_1415d25b0_32 *)a1->f0xf40_64;
    local_190 = a3;
    v2 = (struct s_1415d25b0_33 *)sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), a4);
    sub_141623d30(((struct s_140a4a700_0 *)(local_188)));
    v3 = v1->f0x48c_f32;
    v4 = *(float_u *)(v1->f0x230_64 + 72);
    v5 = 1.0f / v4;
    sub_14169f930(f32_fma(-v4, f32_round_floor(v3 * v5), v3) * v5, ((struct s_140a4a700_0 *)(((char *)((void *)v1)) + 1092)), ((struct s_14169f970_2 *)(((char *)((void *)v1)) + 1064)), ((struct s_140a4a700_0 *)(local_188)));
    v6 = v2->f0x14c_32 & 1;
    v7 = v6 ^ 1;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v6 + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v8, v7);
    *(ptr_u *)local_108 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_108[8])), v10, ((struct s_14031f560_33 *)(local_c0)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_c0)), *(uint64_u *)&local_c0[8], ((struct s_14029a420_1 *)(local_108)));
    v11 = *(uint128_t *)local_108;
    v12 = *(uint128_t *)&local_108[16];
    v13 = *(uint128_t *)&local_108[32];
    v14 = *(uint32_u *)&local_108[40];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = *(uint128_t *)&local_108[48];
    v17 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
    v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
    v25 = v_fadd32x4(v22, v24);
    v26 = v_fsub32x4(v22, v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v28 = v_shuffle32x4(v25, v26, 1, 0, 4, 6);
    v29 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
    v30 = (uint32_t)v27;
    v31 = *(uint32_u *)local_108;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = *(uint32_u *)&local_108[20];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v2->f0xf8_64;
    v36 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v37 = v1->f0x29c_32;
    local_148 = v2->f0x100_64;
    local_138 = v35;
    local_158 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v15) & v_fcmp_olt32x4(v34, v15), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v28, v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v25, v28, 0, 2, 4, 6), v20, 4, 1, 2, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
    local_168 = v16;
    sub_141572160(&local_138, &local_148, local_108, v37, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)));
    v38 = *(uint64_u *)local_188;
    v39 = v_fsub32x4(v_shuffle32x4(v38, v38, 0, 1, 4, 4), *(uint128_u *)local_108);
    if (__builtin_expect(!!(a1->f0x60_8 <= 1), 1)) {
        v40 = a1->f0xf78_64;
        if ((v40 & 0x82) == 2 || (v40 & 0x11) == 17) {
            v41 = *(uint32_u *)&local_188[24];
            v42 = sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), a4);
        } else {
            local_128 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_1415d2ad0(a1, &local_118, ((struct class_146699e40 *)(a2)), &local_128, 0, 0, 1);
            v39 = local_118 ^ u128(0x8000000080000000, 0x8000000080000000);
            v41 = *(uint32_u *)&local_188[24];
            v43 = a1->f0x60_8;
            v42 = sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), a4);
            if (v43 > 1) {
                v44 = 0;
                v45 = (void *)local_190;
                *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
                return (v2->f0x14c_8 & 1) == 0;
            }
        }
        v46 = *(uint32_u *)(v42 + 316);
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v45 = (void *)local_190;
        if (__builtin_expect(!!(!(as_f32((uint32_t)sub_141570640(a1)) > 0.5f)), 0)) {
            if (a4 == 0) {
                v48 = v47;
            } else {
                v49 = *(uint32_u *)(sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), a4 - 1) + 316);
                v48 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            }
            if ((v_fcmp_uge32x4(v48, v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v44 = 0;
                *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
                return (v2->f0x14c_8 & 1) == 0;
            }
            v50 = sub_141570640(a1);
            v51 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v52 = (uint32_t)v50;
            v53 = v_fsub32x4(v48, v47);
            v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v_shuffle32x4(v52, v52, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v55 = sub_1412eed00(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), a4 + 1);
            if (__builtin_expect(!!((*(uint8_t *)(v55 + 332) & 0xe0) != 0), 0)) {
                v44 = 0;
                *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
                return (v2->f0x14c_8 & 1) == 0;
            }
            v56 = *(uint32_u *)(v55 + 316);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v57, v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v44 = 0;
                *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
                return (v2->f0x14c_8 & 1) == 0;
            }
            v58 = sub_141570640(a1);
            v59 = rcpps(u128(0x3f0000003f000000, 0x3f0000003f000000));
            v60 = (uint128_t)as_u32(as_f32((uint32_t)v58) + -0.5f);
            v53 = v_fsub32x4(v57, v47);
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v_shuffle32x4(v60, v60, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v44 = v_fmul32x4(v53, v54);
        *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
        return (v2->f0x14c_8 & 1) == 0;
    }
    v41 = *(uint32_u *)&local_188[24];
    v44 = 0;
    v45 = (void *)local_190;
    *(uint128_t *)v45 = v_shuffle32x4(v_fadd32x4(v44, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0)), v39, 4, 5, 2, 3);
    return (v2->f0x14c_8 & 1) == 0;
}

void sub_1415d2ad0(struct s_1415d2ad0_0 *a1, void *a2, struct class_146699e40 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1415d2ad0_32 *v1;
    int32_t v2;
    struct s_1415d2ad0_33 *v3;
    int8_t v4, v9, v41, v64;
    bool v5;
    uint32_t v6, v8, v12;
    uint128_t v7, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71,
        v72, v73;
    uint64_t v10, v27;
    struct s_1415d2ad0_37 *v11;
    struct s_1415d2ad0_39 *v14;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint8_t local_1e8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1415d2ad0_32 *)a1->f0xf40_64;
    v2 = v1->f0x78c_32 - a6;
    if (__builtin_expect(!!(v2 < 0), 0)) {
        v3 = ((struct s_140007210_32 *)(((char *)((void *)v1)) + 1120));
    } else {
        v3 = (struct s_1415d2ad0_33 *)(sub_1415707a0(((struct s_140a584c0_0 *)(((char *)((void *)v1)) + 560)), (uint32_t)v2) + 264);
    }
    v4 = a1->f0x60_8;
    v5 = v4 == 0;
    if (v4 < 2) {
        v6 = v5;
    } else {
        v6 = a1->f0x1060_32;
    }
    v7 = v3->f0x8_64;
    v8 = 1 - v6;
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v6) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_1e8))->ctor_2(a3, v9, v8);
    *(ptr_u *)local_1e8 = (void *)&g_14669b0e0;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1e8[8] + 0x3b30) + 8))));
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1e8[8]));
    v12 = *(uint32_u *)(v10 + ((int64_t)*(int32_u *)&local_1e8[24] << 2) + 76);
    a3->vt->vf22(a3, local_218);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        v13 = *(uint128_t *)local_218;
    } else {
        v14 = (struct s_1415d2ad0_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v15 = v14->f0x40_32;
        v16 = v14->f0x44_32;
        v17 = v14->f0x48_32;
        a3->vt->vf17(a3, local_1e8);
        v18 = *(uint128_t *)local_1e8;
        v19 = *(uint128_t *)&local_1e8[32];
        v20 = *(uint128_t *)&local_1e8[16];
        v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0))))), *(uint128_u *)local_218);
    }
    v23 = v_shuffle32x4(v7, v7, 0, 1, 4, 4);
    a3->vt->vf17(a3, local_1e8);
    v24 = (uint32_t)v13;
    v25 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_1e8)));
    sub_1415d4170(((struct class_146699020 *)(a3)), &local_1f8);
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v26 = 0;
    } else {
        v27 = VCALL(v11, 30)(v11, v12);
        VCALL(v11, 33)(v11, (uint32_t)v27, local_1e8);
        v26 = *(uint128_t *)&local_1e8[16];
    }
    a3->vt->vf19(a3, &local_f8, 1);
    v29 = local_1f8;
    v28 = local_f8;
    a3->vt->vf17(a3, local_1e8);
    v30 = v_fmul32x4(v25, v25);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rsqrtps(v32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
    v35 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v34, v25);
    v36 = v_fmul32x4(v35, v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 3840), v23));
    v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    if ((v_fcmp_ueq32x4(v38, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    } else {
        v39 = *(uint128_u *)&local_1e8[16];
        v40 = *(uint128_t *)a4;
        v41 = a7;
        v42 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(v28, v26)), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v39, v39, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v45 = v_fmul32x4(v35, v23);
        v46 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46), v_shuffle32x4(v47, v47, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf400000bf400000, 0xbf400000bf400000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = rcpps(u128(0x3e8000003e800000, 0x3e8000003e800000));
        v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v34, v32)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = *(uint64_u *)a4;
        v52 = (uint32_t)v35;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_218[16] = 0x8000000080000000;
        *(uint64_u *)&local_218[24] = 0x8000000080000000;
        v54 = v_fmul32x4(v40, v35);
        v55 = v_shuffle32x4(v35, v53, 1, 1, 4, 4);
        v56 = v_fmul32x4(v_shuffle64x2(v51, v51, 0, 0), v_shuffle32x4(v55, v55, 0, 2, 5, 7));
        v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        local_198 = u128(0x411ccccd411ccccd, 0x411ccccd411ccccd);
        local_188 = v44;
        sub_1415d3130(&local_108, &local_188, &local_198);
        v59 = v_fmul32x4(v44, u128(0x3f13b6463f13b646, 0x3f13b6463f13b646));
        v60 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmul32x4(v48, v_fmul32x4(v38, v50)), local_108, v58), v_fsub32x4(v58, v59)), v_fmax_x86_32x4(v59, v58));
        v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v62 = v_fmuladd32x4(v35, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v35, v35, 1, 1, 3, 3), v53, 0, 4, 1, 5)));
        if (__builtin_expect(!!(v41 == 0), 0)) {
            v63 = v_fsub32x4(v62, v40);
            v64 = a5;
            v65 = (uint32_t)-(int32_t)(v6 == 1);
            a3->vt->vf61(a3, &local_118, &local_198);
            a3->vt->vf61(a3, &local_128);
            v66 = *(uint128_t *)&local_218[16];
            v67 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), local_118, v66 ^ local_128);
            a3->vt->vf17(a3, local_1e8);
            v68 = (uint32_t)v67;
            v69 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_1e8)));
            v70 = v_fmul32x4(v63, v69);
            v71 = (uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            local_148 = v69;
            local_158 = v63;
            local_1a8 = v_fmax_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), 0);
            sub_1415d3190(&local_138, &local_158, &local_1a8, &local_148);
            v72 = (uint32_t)v69;
            local_178 = v_shuffle32x4(v_shuffle32x4(v69, v69, 1, 1, 3, 3) ^ v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0, 4, 1, 5);
            sub_1415d3200(&local_168, &local_138, &local_178);
            v73 = -(uint32_t)v64;
            v62 = v_fadd32x4(v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), local_168, local_138), *(uint128_u *)a4);
        }
        *(uint128_t *)a2 = v62;
    }
    return;
}

void sub_1415d3130(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = rcpps(v1);
    v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a2);
    v4 = rsqrtps(v3);
    *(uint128_t *)a1 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v3) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v4, v4), v3), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), v3);
    return;
}

void sub_1415d3190(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a4;
    local_68 = *(uint128_t *)a2;
    sub_1415d3200(&local_48, &local_68, &local_58);
    *(uint128_t *)a1 = v_fmuladd32x4(v1, v2, local_48);
    return;
}

void sub_1415d3200(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_48 = v1;
    sub_1415d3250(&local_38, &local_48, &local_58);
    *(uint128_t *)a1 = v_fsub32x4(v1, local_38);
    return;
}

void sub_1415d3250(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a3;
    v2 = *(uint64_u *)a2;
    v3 = (uint64_t)v1;
    v4 = v_fmul32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v3, v3, 0, 0));
    *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    return;
}

void sub_1415d3270(struct class_146697800 *a1, struct class_146696f80 *a2, struct s_1415d3270_2 *a3)
{
    void *v1, *v6;
    uint32_t v2, v5, v18;
    uint128_t v3, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166;
    struct s_1415d3270_32 *v4;
    struct s_1415d3270_34 *v9;
    float v10;
    uint64_t v21, v95;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (void *)a1->f0x20_64;
    if (*(uint8_t *)(((char *)(v1)) + 1844) != 1) {
        return;
    }
    v2 = a1->f0xf78_64;
    if ((v2 & 0x82) == 2) {
        return;
    }
    if ((v2 & 0x11) == 17) {
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 1841) != 1) {
        v3 = 0;
    } else {
        v4 = (struct s_1415d3270_32 *)a1->f0xf40_64;
        v5 = v4->f0x78c_32;
        v6 = ((char *)((void *)v4)) + 560;
        if (__builtin_expect(!!(a1->f0x60_8 > 1), 0)) {
            v7 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v5 + 1) + 220);
            v3 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        } else {
            v8 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v5) + 220);
            v3 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v9 = (struct s_1415d3270_34 *)sub_1415707a0(((struct s_140a584c0_0 *)(v6)), v5 + 1);
            if (v9 != NULL) {
                v10 = v9->f0xdc_f32;
                v11 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
                v12 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v13 = v_fround_rdn32x4(v12);
                v14 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v15 = v_fmul32x4(v14, v14);
                v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = (uint128_t)as_u32(v10 - as_f32((uint32_t)v3));
                v3 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v13) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v14), v16, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v16, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3);
            }
        }
    }
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v18 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_178);
    sub_1451e9330(a2, v18, ((struct s_14031f560_33 *)(local_160)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_108)));
    v19 = *(uint128_t *)&local_108[16];
    if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v20 = u128(0x3f80000000000000, 0x0);
    } else {
        v21 = a2->vt->vf30(a2, v18);
        a2->vt->vf33(a2, (uint32_t)v21, local_108);
        v20 = *(uint128_t *)local_108;
    }
    v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v22, v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
    v25 = v_fadd32x4(v24, v24);
    v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)), v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_fneg32x4(v19)));
    local_128 = v26;
    sub_1415d4110(a2, &local_118, &local_128);
    v27 = local_118;
    local_1c8 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    local_1b8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = local_178;
    v33 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v26), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    local_1d8 = v32;
    v35 = v_shuffle32x4(v_fmul32x4(v32, v26), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = rcpps(v36);
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v39);
    v41 = rcpps(v40);
    v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v43)));
    v47 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = *(uint128_t *)a3;
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v51 = v_fmuladd32x4(v50, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v49, 0x3f800000));
    v52 = v_fadd32x4(v51, v51);
    v53 = a3->f0xc_32;
    v54 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
    v55 = (uint64_t)v54;
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rsqrtps(v58);
    v60 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
    v61 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v_fmul32x4(v60, v54), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rcpps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v61);
    v67 = rcpps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
    v70 = v_fmul32x4(v69, v69);
    v71 = v_fmul32x4(v70, v70);
    v72 = v_fmuladd32x4(v_fmul32x4(v69, v_fmul32x4(v71, v71)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v69, v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v73 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_188 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v74 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v36, v47), v_select32x4(v_fcmp_olt32x4(0, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v36, v47), v_fadd32x4(v46, v_select32x4(v_fcmp_olt32x4(v39, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46)), v_select32x4(v_fcmp_oeq32x4(v73, v64), v_select32x4(v_fcmp_olt32x4(0, v61), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v73), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v61, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72))), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2)), u128(0x3e32b8c23e32b8c2, 0x3e32b8c23e32b8c2));
    v75 = v_fmul32x4(v74, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v77 = v_sitof32x4(v76);
    v78 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v77, v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v74, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v79 = v_fmul32x4(v78, v78);
    v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
    v81 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_1a8 = u128(0x100000001, 0x100000001);
    v82 = v76 & u128(0x100000001, 0x100000001);
    v83 = v_select32x4(v_eq32x4(v82, 0), v80, v81);
    v84 = v_select32x4(v_sub32x4(0, v82), v80, v81);
    v85 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_198 = u128(0x200000002, 0x200000002);
    v86 = v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
    v87 = v_fmul32x4(0x3f800000, v60);
    v88 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v89 = v_fmul32x4(v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v85), v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_shuffle32x4(v87, v87, 2, 0, 5, 7)));
    v90 = v_shuffle32x4(v88, v48, 0, 5, 2, 7);
    v91 = (uint32_t)v89;
    v92 = v_shuffle32x4(v88, v48, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v92, v92, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_shuffle64x2(v48, v88, 1, 2), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v86, v86, 3, 3, 7, 7), v48))));
    sub_1451e9330(a2, v18, ((struct s_14031f560_33 *)(local_160)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_160)), *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_108)));
    v93 = *(uint128_t *)&local_108[32];
    if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v94 = u128(0x3f80000000000000, 0x0);
    } else {
        v95 = a2->vt->vf30(a2, v18);
        a2->vt->vf33(a2, (uint32_t)v95, local_108);
        v94 = *(uint128_t *)local_108;
    }
    v96 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
    v97 = v_shuffle32x4(v94, v94, 2, 0, 5, 7);
    v98 = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v96, v_shuffle32x4(v93, v93, 2, 0, 5, 7))));
    v99 = v_fadd32x4(v98, v98);
    v100 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v96)), v_fmuladd32x4(v99, v_shuffle32x4(v94, v94, 3, 3, 7, 7), v_fneg32x4(v93)));
    local_148 = v100;
    sub_1415d4110(a2, &local_138, &local_148);
    v101 = local_138;
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    v106 = v_shuffle32x4(v_fmul32x4(v100, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101)), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_shuffle32x4(v_fmul32x4(v100, local_1d8), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v112 = rcpps(v110);
    v113 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v111);
    v114 = rcpps(v113);
    v115 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v113 & local_1b8);
    v116 = v_select32x4(v115, v_fmuladd32x4(v_fmuladd32x4(v113, v114, u128(0xbf800000bf800000, 0xbf800000bf800000)), v114, v_fneg32x4(v114)), v113);
    v117 = v_fmul32x4(v116, v116);
    v118 = v_fmul32x4(v117, v117);
    v119 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v117, v116), v_fmuladd32x4(v117, v_fmuladd32x4(v117, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v115 & ((v113 & u128(0x8000000080000000, 0x8000000080000000)) | local_1c8), v116)));
    v120 = v110 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_1d8 = v_select32x4(v_fcmp_oeq32x4(v110, v120), v_select32x4(v_fcmp_olt32x4(0, v111), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v110, v120), v_fadd32x4(v119, v_select32x4(v_fcmp_olt32x4(v111, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v119));
    v121 = *(uint128_t *)a3;
    v122 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
    v123 = v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7));
    v124 = v_fmuladd32x4(v123, 0x3f800000, v_fmul32x4(v122, u128(0x3f800000, 0x0)));
    v125 = v_fadd32x4(v124, v124);
    v126 = v_fmuladd32x4(v123, 0x3f80000000000000, v_fmul32x4(0x3f800000, v122));
    v127 = v_fadd32x4(v126, v126);
    v128 = a3->f0xc_32;
    v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
    v130 = v_fadd32x4(v_fmuladd32x4(v123, v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v122)), v_fmuladd32x4(v129, v125, 0x3f80000000000000));
    v131 = (uint64_t)v130;
    v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = rsqrtps(v134);
    v136 = v_shuffle32x4(v130, v130, 2, 2, 6, 6);
    v137 = v_shuffle32x4(v_fmul32x4(v130, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v134) & v_fmul32x4(v131, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v134, v_fmul32x4(v135, v135)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135))), 0, 0, 1, 2, 7);
    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = rcpps(v139);
    v141 = v_fmul32x4(v136, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140));
    v142 = rcpps(v141);
    v143 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141 & local_1b8);
    v144 = v_select32x4(v143, v_fmuladd32x4(v_fmuladd32x4(v141, v142, u128(0xbf800000bf800000, 0xbf800000bf800000)), v142, v_fneg32x4(v142)), v141);
    v145 = v_fmul32x4(v144, v144);
    v146 = v_fmul32x4(v145, v145);
    v147 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v146, v146), v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v143 & ((v141 & u128(0x8000000080000000, 0x8000000080000000)) | local_1c8), v144)));
    v148 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
    v149 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_select32x4(v_fcmp_oeq32x4(v148, v139), v_select32x4(v_fcmp_olt32x4(0, v136), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v139, v148), v_fadd32x4(v147, v_select32x4(v_fcmp_olt32x4(v136, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v147)), local_1d8), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2)), u128(0x3e32b8c23e32b8c2, 0x3e32b8c23e32b8c2));
    v150 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v149);
    v151 = v_ftosi_rtz32x4(v_fadd32x4((v150 & u128(0x8000000080000000, 0x8000000080000000)) | local_188, v150));
    v152 = v_sitof32x4(v151);
    v153 = v_fmuladd32x4(v152, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v149, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v154 = local_198;
    v155 = v_fmul32x4(v153, v153);
    v156 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v157 = v_fmuladd32x4(v_fmul32x4(v153, v155), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
    v158 = v151 & local_1a8;
    v159 = v_select32x4(v_eq32x4(v158, 0), v157, v156);
    v160 = v_select32x4(v_sub32x4(0, v158), v157, v156);
    v161 = v_select32x4(v_eq32x4(v154 & v_sub32x4(v151, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v160, v160 ^ u128(0x8000000080000000, 0x8000000080000000));
    v162 = v121 ^ u128(0x8000000080000000, 0x8000000080000000);
    v163 = v_fmul32x4(v_select32x4(v_eq32x4(v154 & v151, 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v127, v129, u128(0x3f800000, 0x0)), v_fmuladd32x4(v123, v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v122))));
    v164 = v_shuffle32x4(v162, v121, 0, 5, 2, 7);
    v165 = (uint32_t)v163;
    v166 = v_shuffle32x4(v162, v121, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_shuffle32x4(v166, v166, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_shuffle64x2(v121, v162, 1, 2), v_fmuladd32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v161, v161, 3, 3, 7, 7), v121))));
    return;
}

void sub_1415d4110(void *a1, void *a2, void *a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    VCALL(a1, 62)(a1, local_28);
    local_38 = *(uint128_t *)a3;
    sub_1416700e0(a2, &local_38, local_28);
    return;
}

void *sub_1415d4150(struct class_146699460 *a1, void *a2)
{
    sub_1415d4170(((struct class_146699020 *)(a1)), a2);
    return a2;
}

void sub_1415d4170(struct s_1415d4170_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v13;
    struct s_1415d4170_34 *v6;
    void *v7, *v8;
    uint8_t local_68[48];

    if (__builtin_expect(!!((a1->f0x3b40_8 & 1) == 0), 0)) {
        VCALL(a1, 17)(a1, local_68);
        v1 = *(uint128_t *)local_68;
        v2 = *(uint128_t *)&local_68[32];
        v3 = *(uint128_t *)&local_68[16];
        v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
        v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        *(uint128_t *)a2 = v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
    } else {
        v6 = ((struct s_1403a4fc0_33 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144)));
        v7 = ((char *)((void *)v6)) + 2272;
        if (__builtin_expect(!!((v6->f0x850_8 & 8) == 0), 0)) {
            v8 = ((char *)((void *)v6)) + 2096;
            sub_140004b40(((struct s_140004b40_0 *)(v8)));
            if ((v6->f0x850_8 & 8) == 0) {
                VCALL(a1, 17)(a1, local_68);
                v9 = *(uint128_t *)local_68;
                v10 = *(uint128_t *)&local_68[32];
                v11 = *(uint128_t *)&local_68[16];
                v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
                v13 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
                *(uint128_t *)v7 = v_fmuladd32x4(0, v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v12, v13, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
                v6->f0x850_8 = v6->f0x850_8 | 8;
            }
            *(uint128_t *)a2 = *(uint128_t *)v7;
            sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
        }
        *(uint128_t *)a2 = *(uint128_t *)v7;
    }
    return;
}

void sub_1415d42b0(struct class_146697800 *a1, struct class_146696f80 *a2, struct s_1415d42b0_2 *a3, struct s_1415d42b0_3 *a4, uint64_t a5)
{
    void *v1, *v33, *v35, *v171;
    uint32_t v2, v5, v30, v45, v46, v50, v176;
    uint64_t v3, v28, v32, v48, v52, v172, v177, v189;
    struct s_1415d42b0_32 *v4, *v29;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v51, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v175, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v190, v191, v192, v194;
    uint8_t v47;
    struct s_1415d42b0_37 *v49;
    struct s_1415d42b0_42 *v80;
    struct s_1415d42b0_38 *v170;
    struct s_1415d42b0_39 *v173;
    struct s_1415d42b0_40 *v174;
    float v193;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[64];
    uint8_t local_2a8[96];
    uint128_t local_248;
    uint8_t local_238[64];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a1->f0x20_64;
    *(uint128_t *)a5 = u128(0x3f80000000000000, 0x0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 1835) != 1), 0)) {
        return;
    }
    v2 = a1->f0xf78_64;
    if (((uint8_t)v2 & 1) != 0) {
        return;
    }
    if ((v2 & 0x82) == 2) {
        return;
    }
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v4 = (struct s_1415d42b0_32 *)a3->f0x8_64;
    v5 = *(uint32_u *)(v3 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    sub_141570920(((struct s_14036ec40_0 *)(a1)), &local_f8, a2);
    v6 = local_f8;
    a2->vt->vf17(a2, local_238);
    v7 = *(uint128_t *)&local_238[48];
    *(uint128_t *)&local_2a8[80] = v_sub16x8(v6, v7);
    v8 = v_shuffle32x4(v_fsub32x4(v6, v7), *(uint128_u *)&local_2a8[80], 0, 1, 2, 7);
    v9 = *(uint128_t *)&local_238[16];
    v10 = *(uint128_t *)&local_238[32];
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8);
    v13 = *(uint128_t *)local_238;
    v14 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v15 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_shuffle32x4(v13, v10, 0, 4, 1, 5);
    v17 = (uint32_t)v12;
    v18 = rcpps(v15);
    v19 = sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v20 = rcpps(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v19) + -0.7f);
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_fround_rdn32x4(v22);
    v24 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v23), v_fmul32x4(v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_2a8[64] = 0x100000001;
    *(uint64_u *)&local_2a8[72] = 0x100000001;
    v27 = v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0);
    sub_1415d4170(((struct class_146699020 *)(a2)), local_2a8);
    VCALL(a3, 11)(a3, &local_2f8);
    v28 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + 0x3b30) + 8))));
    v29 = (struct s_1415d42b0_32 *)a3->f0x8_64;
    v30 = *(uint32_u *)(v28 + ((int64_t)(int32_t)a3->f0x18_32 << 2) + 60);
    if (v30 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v29->f0x8_64)))) {
        v31 = 0;
    } else {
        v32 = VCALL(v29, 30)(v29, v30);
        VCALL(v29, 34)(v29, (uint32_t)v32, local_238);
        v31 = *(uint128_t *)&local_238[16];
    }
    v33 = ((char *)((void *)a4)) + 16;
    v34 = v_fadd32x4(v31, *(uint128_u *)v33);
    v35 = (void *)a3->f0x0_64;
    *(uint128_t *)&local_2e8[48] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v16, v14, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v18, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)));
    v36 = *(uint128_t *)a4;
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v39 = v_fneg32x4(v38);
    v40 = v_fmuladd32x4(v39, v_shuffle32x4(v31, v31, 1, 2, 0, 3), v_fmul32x4(v37, v_shuffle32x4(v31, v31, 2, 0, 1, 3)));
    v41 = v_fadd32x4(v40, v40);
    v42 = a4->f0xc_32;
    v43 = v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v37));
    v44 = v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v34), v43);
    v45 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v35, 1))(a3, v38, v43, v41);
    v46 = 1 - v45;
    v47 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(5 - v45) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a2, v47, v46);
    *(ptr_u *)local_2e8 = (void *)&g_14669b0e0;
    v48 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30) + 8))));
    v49 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
    v50 = *(uint32_u *)(v48 + ((int64_t)*(int32_u *)&local_2e8[24] << 2) + 60);
    if (v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v49->f0x8_64)))) {
        v51 = 0;
    } else {
        v52 = VCALL(v49, 30)(v49, v50);
        VCALL(v49, 34)(v49, (uint32_t)v52, local_238);
        v51 = *(uint128_t *)&local_238[16];
    }
    v53 = *(uint128_t *)a4;
    v54 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v26, v24)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v56 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v55, v_shuffle32x4(v51, v51, 2, 0, 5, 7)));
    v58 = v_fadd32x4(v57, v57);
    v59 = a4->f0xc_32;
    v60 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v51, *(uint128_u *)v33)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55)));
    v61 = v_fsub32x4(v44, v60);
    local_118 = v61;
    sub_1416700e0(&local_108, &local_118, local_2a8);
    v62 = local_108;
    v63 = *(uint128_t *)local_2a8;
    v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v62);
    v69 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7)), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
    v70 = *(uint128_t *)&local_2e8[48];
    local_128 = v69;
    local_138 = v_fsub32x4(v70, v60);
    sub_1416700e0(local_238, &local_138, &local_128);
    local_148 = v69;
    local_158 = v_fsub32x4(v70, v44);
    sub_1416700e0(local_2e8, &local_158, &local_148);
    v71 = *(uint128_t *)local_2e8;
    local_168 = v69;
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = rsqrtps(v74);
    local_178 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v74, v_fmul32x4(v75, v75)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), local_2f8);
    sub_1416700e0(&local_248, &local_178, &local_168);
    v76 = local_248;
    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v79, v74) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v80 = (struct s_1415d42b0_42 *)a5;
        v81 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
        v86 = rsqrtps(v79);
        v87 = *(uint128_t *)local_238;
        v88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v79);
        v89 = v_fadd32x4(v88, v85);
        v90 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = rsqrtps(v92);
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v87);
        v95 = v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v89, v89), v92), v_fmul32x4(v94, v89), v_select32x4(v_fcmp_olt32x4(v92, 0), v_fmul32x4(v94, 0), v87));
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
        v101 = v_fmul32x4(v85, v_fadd32x4(v100, v100));
        v102 = rcpps(v101);
        v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102), v_fmuladd32x4(v100, v100, v_fneg32x4(v_fmuladd32x4(v88, v88, v_fneg32x4(v_fmul32x4(v85, v85))))));
        *(uint64_u *)&local_2e8[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_2e8[40] = 0x7fffffff7fffffff;
        v104 = v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104);
        v106 = rsqrtps(v105);
        v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105);
        v108 = v_fmul32x4(v103, v103);
        v109 = v_fmuladd32x4(v_fmul32x4(v108, v108), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        *(uint128_t *)&local_2a8[48] = v_select32x4(v103, v_fmuladd32x4(v_fneg32x4(v109), v107, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v109));
        v110 = v_shuffle32x4(v_fmul32x4(v68, v95), 0, 0, 1, 2, 7);
        v111 = v_shuffle32x4(v_fmul32x4(v63, v95), 0, 0, 1, 2, 7);
        v112 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v116 = rcpps(v114);
        local_308 = v115;
        v117 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v115);
        v118 = rcpps(v117);
        *(uint64_u *)&local_2a8[16] = 0x8000000080000000;
        *(uint64_u *)&local_2a8[24] = 0x8000000080000000;
        v119 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117 & *(uint128_u *)&local_2e8[32]);
        v120 = v_select32x4(v119, v_fmuladd32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000)), v118, v_fneg32x4(v118)), v117);
        *(uint64_u *)&local_2a8[32] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_2a8[40] = 0x3fc90fdb3fc90fdb;
        v121 = v_fmul32x4(v120, v120);
        v122 = v_fmul32x4(v121, v121);
        v123 = local_308;
        v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v122, v122), v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v121, v120), v_fmuladd32x4(v121, v_fmuladd32x4(v121, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v119 & ((v117 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v120)));
        v125 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_308 = v_select32x4(v_fcmp_oeq32x4(v125, v114), v_select32x4(v_fcmp_olt32x4(0, v123), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v125), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v123, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124));
        v126 = v_shuffle32x4(v_fmul32x4(v68, v61), 0, 0, 1, 2, 7);
        v127 = *(uint128_t *)&local_2a8[16];
        v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rcpps(v129);
        v131 = v_shuffle32x4(v_fmul32x4(v61, v63), 0, 0, 1, 2, 7);
        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
        v134 = v_fmul32x4(v133, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v129, v130, u128(0xbf800000bf800000, 0xbf800000bf800000))), v130, v130));
        v135 = rcpps(v134);
        v136 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134 & *(uint128_u *)&local_2e8[32]);
        v137 = v_select32x4(v136, v_fmuladd32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000)), v135, v_fneg32x4(v135)), v134);
        v138 = v_fmul32x4(v137, v137);
        v139 = v_fmul32x4(v138, v138);
        v140 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v139, v139), v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v138, v137), v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v136 & ((v134 & v127) | *(uint128_u *)&local_2a8[32]), v137)));
        v141 = v129 ^ v127;
        v142 = v_fmul32x4(v54, v_fsub32x4(v_fmax_x86_32x4(v_fadd32x4(local_308, *(uint128_u *)&local_2a8[48]), u128(0xbdb2b8c2bdb2b8c2, 0xbdb2b8c2bdb2b8c2)), v_select32x4(v_fcmp_oeq32x4(v129, v141), v_select32x4(v_fcmp_olt32x4(0, v133), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v129, v141), v_fadd32x4(v140, v_select32x4(v_fcmp_olt32x4(v133, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v140))));
        v143 = v_fmul32x4(v142, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v144 = v_ftosi_rtz32x4(v_fadd32x4(v143, (v127 & v143) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v145 = v_sitof32x4(v144);
        v146 = v_fmuladd32x4(v145, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v145, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v142, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v147 = v_fmul32x4(v146, v146);
        v148 = v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v149 = v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v146);
        v150 = v144 & *(uint128_u *)&local_2a8[64];
        v151 = v_select32x4(v_eq32x4(v150, 0), v149, v148);
        v152 = v_select32x4(v_sub32x4(0, v150), v149, v148);
        v153 = v_eq32x4(v144 & u128(0x200000002, 0x200000002), 0);
        v154 = v_select32x4(v_eq32x4(v_sub32x4(v144, v_eq32x4(v153, v153)) & u128(0x200000002, 0x200000002), 0), v152, v127 ^ v152);
        v155 = v_fmul32x4(v_select32x4(v153, v151, v127 ^ v151), v69);
        v156 = (uint32_t)v155;
        *(uint128_t *)v80 = v_shuffle32x4(v155, v154, 0, 1, 2, 7);
        v157 = *(uint128_t *)a4;
        v158 = v127 ^ v157;
        v159 = v_shuffle32x4(v158, v157, 0, 5, 2, 7);
        v160 = v_shuffle32x4(v158, v157, 4, 1, 2, 7);
        v161 = *(uint128_t *)v33;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_shuffle32x4(v160, v160, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_shuffle64x2(v157, v158, 1, 2), v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v159, v159, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v154, v154, 3, 3, 7, 7), v157))));
        v162 = v_fsub32x4(v161, v60);
        v163 = *(uint128_t *)v80;
        v164 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
        v165 = v_fneg32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7));
        v166 = v_fmuladd32x4(v165, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v164, v_shuffle32x4(v162, v162, 2, 0, 5, 7)));
        v167 = v_fadd32x4(v166, v166);
        v168 = v80->f0xc_32;
        *(uint128_t *)v33 = v_fadd32x4(v_fmuladd32x4(v167, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v161), v_fmuladd32x4(v165, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v164)));
    }
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v169 = 0;
    } else {
        v170 = (struct s_1415d42b0_38 *)a1->f0xf40_64;
        v171 = ((char *)((void *)v170)) + 560;
        v172 = sub_1415707e0(((struct s_140a584c0_0 *)(v171)), v170->f0x78c_32);
        v173 = (struct s_1415d42b0_39 *)sub_1412eed00(((struct s_140a584c0_0 *)(v171)), (uint32_t)v172 + 1);
        if ((v173->f0x14c_8 & 0xe0) != 0) {
            v169 = 0;
        } else {
            v174 = (struct s_1415d42b0_40 *)sub_1412eed00(((struct s_140a584c0_0 *)(v171)), (uint32_t)v172);
            v175 = (uint128_t)as_u32(v174->f0x13c_f32 - v173->f0x13c_f32);
            v169 = v_fmax_x86_32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), 0);
        }
    }
    v176 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v176 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        *(uint64_u *)local_2e8 = 0;
        *(uint64_u *)&local_2e8[8] = 0x3f80000000000000;
        *(uint128_t *)&local_2e8[16] = 0;
    } else {
        v177 = a2->vt->vf30(a2, v176);
        a2->vt->vf33(a2, (uint32_t)v177, local_2e8);
    }
    v178 = *(uint128_t *)v33;
    a2->vt->vf17(a2, local_238);
    v179 = *(uint128_t *)local_238;
    v180 = *(uint128_t *)&local_238[32];
    v181 = *(uint32_u *)&local_238[24];
    v182 = v_shuffle32x4(v179, v180, 0, 4, 1, 5);
    v183 = v_shuffle32x4(*(uint128_t *)&local_238[16], 0, 0, 4, 1, 5);
    v184 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0, v_shuffle32x4(v182, v183, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v182, v183, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v179, v180, 2, 6, 3, 7), v_shuffle32x4(v181, v181, 0, 0, 0, 0), 0, 4, 1, 5))), v178), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_188);
    v186 = local_2f8;
    if (__builtin_expect(!!(v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))), 0)) {
        v187 = 0;
        v188 = v186;
    } else {
        v189 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 34)(v4, (uint32_t)v189, local_238);
        v187 = *(uint128_t *)&local_238[16];
        v188 = local_2f8;
    }
    v190 = *(uint128_t *)local_2e8;
    local_1c8 = *(uint128_t *)&local_2e8[16];
    local_1b8 = v190;
    local_1d8 = *(uint128_t *)&local_2e8[48];
    local_1e8 = v187;
    local_1f8 = v186;
    sub_1415d52d0(&local_248, ((struct s_140006c10_32 *)(&local_1b8)), &local_1c8, &local_1d8, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)), ((uint64_t)(local_188)), ((uint64_t)(local_238)));
    v191 = local_248;
    v192 = v_fadd32x4(v_fmuladd32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v188, v191), v169);
    v193 = a1->f0x48_f32;
    v194 = (uint128_t)as_u32((v193 - as_f32((uint32_t)sub_141570690(((struct s_14036ec40_0 *)(a1))))) * 6.6666665f);
    local_1a8 = *(uint128_t *)v33;
    sub_1416700e0(&local_198, &local_1a8, local_2a8);
    *(uint128_t *)v33 = v_fmuladd32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v191, v_fmuladd32x4(u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v192))), v54, v192)), v63, local_198);
    return;
}

void sub_1415d52d0(void *a1, struct s_1415d52d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    void *v5, *v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a4;
    v3 = a2->f0xc_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (void *)a7;
    v6 = (void *)a8;
    v7 = *(uint128_t *)a5;
    v8 = *(uint128_t *)a6;
    v9 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v9, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v12 = v_fadd32x4(v11, v11);
    v13 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9));
    v14 = v_fadd32x4(v7, *(uint128_u *)a3);
    local_a8 = *(uint128_t *)v5;
    local_b8 = v_fadd32x4(v13, v_fmuladd32x4(v12, v4, v_fsub32x4(v14, v2)));
    sub_1415cb1d0(&local_98, &local_b8, &local_a8);
    v15 = local_98;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmax_x86_32x4(v_fmuladd32x4(v8, v8, v_fneg32x4(v_fmul32x4(v20, v20))), 0);
    v22 = rsqrtps(v21);
    v23 = *(uint128_t *)v5;
    v24 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v12, v4, v7), v13), v23), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v2), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint128_t *)v6 = v28;
    *(uint128_t *)a1 = v_fadd32x4(v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v28);
    return;
}
