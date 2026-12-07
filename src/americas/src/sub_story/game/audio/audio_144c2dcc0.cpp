#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c2dcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_1409f43a0.h"
#include "americas/src/sub_story/game/animation/animation_14314d0d0.h"
#include "americas/src/sub_story/game/audio/audio_144c2d040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_144c2dcc0(struct s_144c2dcc0_0 *a1, struct s_144c2dcc0_1 *a2, struct s_140025b20_2 *a3)
{
    struct s_144c2dcc0_32 *v1, *v14;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v243;
    struct s_144c2dcc0_33 *v13;
    float v56, v57, v58, v59, v60, v61, v62, v63, v75, v99, v177, v240, v241, v242;
    void *v79;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint128_t local_e8;

    v1 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
    if (v1->f0x76_8 == 1) {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_128);
        sub_1450fcbe0(((void *)(*(uint64_u *)local_128)), local_118);
        v2 = *(uint128_t *)local_118;
        v3 = *(uint32_u *)&local_118[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_fadd32x4(v2, v2);
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v10 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v4)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v4), v9, v_fmul32x4(v6, v5)), v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_118[32]);
        v11 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
        v12 = v_fmul32x4(v11, 0x3f800000);
        *(uint128_t *)a2 = v11;
        *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        *(uint64_u *)&a2->f0x20_32 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
        v1 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
    }
    if ((uint8_t)sub_1406578f0(v1) == 0) {
        return;
    }
    sub_144c2eda0(((struct s_144c2d7d0_0 *)(a1)), a2);
    v13 = (struct s_144c2dcc0_33 *)sub_144c2d7d0(((struct s_144c2d7d0_0 *)(a1)));
    if (__builtin_expect(!!(v13->f0x50_8 == 0), 0)) {
        v14 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
        if (v14->f0x77_8 != 1 || v14->f0xc0_8 == 0) {
            return;
        }
        v15 = v14->f0x80_32;
        v16 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v17 = v14->f0x84_32;
        v18 = v14->f0x88_32;
        v19 = *(uint128_t *)&a2->f0x20_32;
        v20 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&a2->f0x10_32, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a2, v16)));
        v21 = v_fsub32x4(v16, v20);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), v21);
    } else {
        v14 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
        v20 = *(uint128_t *)(((char *)((void *)v13)) + 48);
        v25 = *(uint128_t *)(((char *)((void *)v13)) + 64);
        if (v14->f0x77_8 != 1) {
            if ((v14->f0x71_8 != 0 || v14->f0x73_8 == 1) && v14->f0x75_8 == 0) {
                sub_144f7ac60(local_118);
                v26 = *(uint32_u *)local_118;
                v27 = *(uint128_t *)a2;
                v28 = *(uint32_u *)&local_118[4];
                v29 = *(uint32_u *)&local_118[8];
                v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&a2->f0x20_32, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&a2->f0x10_32, v_fmul32x4(v27, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
                sub_144f7ac60(local_128);
                v31 = *(uint128_t *)local_128;
                v32 = v_shuffle32x4(v_fmul32x4(v31, v30), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v34, u128(0x358637bd358637bd, 0x358637bd358637bd));
                if ((v_fcmp_ugt32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v36 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
                    v38 = rsqrtps(v37);
                    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v37, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
                    v40 = v_fmul32x4(v34, v34);
                    v41 = v_fmuladd32x4(v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v40, v40), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v42 = v_fcmp_olt32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                    v43 = (uint32_t)v42;
                    v44 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v36), v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v31);
                    v45 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 1, 2, 4, 7)), v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
                    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rsqrtps(v48);
                    v50 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v35)), 0, 32) & v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v41)));
                    v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                    v52 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
                    v53 = v_shuffle64x2(v51, v51, 1, 2);
                    v54 = cosf(v50);
                    v55 = sinf(v50);
                    v56 = 1.0f - as_f32((uint32_t)v54);
                    v57 = as_f32((uint32_t)v51) * v56;
                    v58 = as_f32((uint32_t)v53) * as_f32((uint32_t)v55);
                    v59 = as_f32((uint32_t)v52) * v57;
                    v60 = as_f32((uint32_t)v53) * v57;
                    v61 = as_f32((uint32_t)v53) * (as_f32((uint32_t)v52) * v56);
                    v62 = as_f32((uint32_t)v52) * as_f32((uint32_t)v55);
                    v63 = as_f32((uint32_t)v51) * as_f32((uint32_t)v55);
                    v64 = (uint32_t)v27;
                    v65 = v_shuffle32x4(v_shuffle32x4(insert128(v51, as_u32(f32_fma(v56, as_f32((uint32_t)v51) * as_f32((uint32_t)v51), as_f32((uint32_t)v54))), 0, 32), insert128(v52, as_u32(v59 + v58), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(v60 - v62), 0, 32), 0, 1, 4, 3);
                    v66 = v_shuffle32x4(v_shuffle32x4(insert128(v52, as_u32(v59 - v58), 0, 32), insert128(v52, as_u32(f32_fma(v56, as_f32((uint32_t)v52) * as_f32((uint32_t)v52), as_f32((uint32_t)v54))), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(v61 + v63), 0, 32), 0, 1, 4, 3);
                    v67 = a2->f0x18_32;
                    v68 = a2->f0x28_32;
                    v69 = v_shuffle32x4(v_shuffle32x4(insert128(v53, as_u32(v60 + v62), 0, 32), insert128(v53, as_u32(v61 - v63), 0, 32), 0, 4, 2, 3), insert128(v53, as_u32(f32_fma(v56, as_f32((uint32_t)v53) * as_f32((uint32_t)v53), as_f32((uint32_t)v54))), 0, 32), 0, 1, 4, 3);
                    v70 = a2->f0x24_32;
                    v71 = a2->f0x10_32;
                    v72 = a2->f0x14_32;
                    v73 = a2->f0x20_32;
                    *(uint128_t *)a2 = v_fmuladd32x4(v69, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v69, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v69, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                    v14 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
                }
            }
            if (v14->f0x70_8 != 0 || v14->f0x72_8 == 1) {
                local_12c = (uint32_t)(v20 >> 64);
                if (v14->f0x74_8 != 1) {
                    v74 = sub_144c2f220(a2, a3);
                } else {
                    v75 = a2->f0x38_f32;
                    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_128);
                    sub_1450fcbe0(((void *)(*(uint64_u *)local_128)), local_118);
                    v76 = *(uint128_t *)&local_118[16];
                    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v78 = v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v76);
                    v74 = (uint128_t)as_u32(v75 - as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2)));
                }
                sub_144c2f190(&local_12c, ((struct s_144c2f190_1 *)(v13)));
                v79 = ((char *)((void *)a2)) + 48;
                v80 = *(uint128_t *)v79;
                *(uint128_t *)v79 = v_shuffle32x4(v_shuffle32x4(v80, insert128(v74, as_u32(as_f32((uint32_t)v74) + as_f32(local_12c)), 0, 32), 0, 1, 4, 3), v80, 0, 1, 2, 4);
                v14 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
            }
            if (v14->f0x71_8 != 0 || v14->f0x73_8 == 1) {
                v81 = v_fmul32x4(v25, 0x3f800000);
                v82 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v81, v81, 2, 0, 5, 7));
                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v89 = rsqrtps(v88);
                v90 = v_shuffle32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                v92 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v93 = v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93);
                v95 = rsqrtps(v94);
                v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                v97 = v_fmul32x4(v92, v92);
                v98 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v99 = as_f32((uint32_t)v_select32x4(v92, v_fmuladd32x4(v_fneg32x4(v98), v96, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v96, v98)));
                v100 = (uint128_t)as_u32(v99 * 0.31830987f);
                v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                v102 = (uint128_t)as_u32(v99 * 0.5f);
                v103 = (v101 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v104 = v_ftosi_rtz32x4(v_fadd32x4(v101, v103));
                v105 = v_sitof32x4(v104);
                v106 = v_fmuladd32x4(v105, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v105, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v102, v102, 0, 0, 0, 0)));
                v107 = v_fmul32x4(v106, v106);
                v108 = v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v109 = v104 & u128(0x100000001, 0x100000001);
                v110 = v_fmuladd32x4(v_fmul32x4(v106, v107), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v106);
                v111 = v_select32x4(v_eq32x4(v109, 0), v110, v108);
                v112 = v_select32x4(v_sub32x4(0, v109), v110, v108);
                *(uint128_t *)local_118 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v104 & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v85) & v_fmul32x4(rsqrtps(v85), v82)), v_select32x4(v_eq32x4(v_sub32x4(v104, v_eq32x4(v103, v103)) & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                sub_144c2ee00(local_118, ((struct s_1400720b0_38 *)(v13)));
                v113 = *(uint128_t *)a2;
                v114 = *(uint128_t *)&a2->f0x10_32;
                v115 = *(uint128_t *)&a2->f0x20_32;
                v116 = a2->f0x14_32;
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = v_shuffle32x4(v115, v_shuffle32x4(v113, v114, 0, 5, 2, 3), 4, 5, 2, 3);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 6), v_shuffle32x4(v118, v118, 1, 2, 4, 5));
                v120 = v_fadd32x4(v119, v_shuffle32x4(v118, v118, 0, 1, 6, 4));
                v121 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v118, v119), v120, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v122 = (uint32_t)v_fcmp_olt32x4(0, v120);
                v123 = rsqrtps(v121);
                v124 = v_shuffle32x4(v_shuffle32x4(v114, v115, 4, 5, 2, 3), v113, 2, 0, 5, 4);
                v125 = v_shuffle32x4(v_shuffle32x4(v113, v114, 4, 5, 2, 3), v115, 0, 5, 2, 3);
                v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 4);
                v127 = v_fadd32x4(v124, v126);
                v128 = v_fsub32x4(v124, v126);
                v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v130 = v_shuffle32x4(v127, v128, 4, 1, 2, 3);
                v131 = v_shuffle32x4(v127, v128, 0, 5, 2, 3);
                v132 = (uint32_t)v129;
                v133 = a2->f0x28_32;
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = a2->f0x0_32;
                v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                v137 = *(uint32_u *)&local_118[8];
                v138 = *(uint32_u *)local_118;
                v139 = *(uint32_u *)&local_118[4];
                v140 = v_select32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v129, v129, 3, 3, 7, 7), v_shuffle32x4(v128, v121, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v136, v134) & v_fcmp_olt32x4(v117, v134), v_fmul32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v127, v128, 1, 0, 6, 6), v121, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v136, v117), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v131, v131, 1, 2), v121, 0, 5, 2, 3), v_shuffle32x4(v129, v129, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v130, v130, 0, 2, 5, 4), v121, 4, 1, 2, 3)))));
                v141 = *(uint32_u *)&local_118[12];
                v142 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
                v143 = v_shuffle32x4(v142, v140, 0, 5, 2, 7);
                v144 = v_shuffle32x4(v142, v140, 4, 1, 2, 7);
                v145 = v_fmuladd32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle64x2(v140, v142, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fmul32x4(v140, v_shuffle32x4(v141, v141, 0, 0, 0, 0)))));
                v146 = v_fadd32x4(v145, v145);
                v147 = v_shuffle32x4(v145, v145, 3, 3, 7, 7);
                v148 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                v149 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
                v150 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
                v151 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
                v152 = v_fmuladd32x4(v149, v146, v_fmul32x4(v150, v147));
                v153 = v_fmuladd32x4(v_fneg32x4(v147), v151, v_fmul32x4(v148, v146));
                v154 = v_fmuladd32x4(v_fneg32x4(v151), v149, v_fneg32x4(v_fmuladd32x4(v148, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a2 = v_shuffle32x4(v153, v_shuffle32x4(v154, v152, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v152, v_shuffle32x4(v153, v154, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v154, v_shuffle32x4(v152, v153, 0, 5, 2, 3), 4, 5, 2, 3);
            }
            return;
        }
        v19 = *(uint128_t *)&a2->f0x20_32;
        v16 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    if (v14->f0xab_8 == 1) {
        local_e8 = *(uint128_t *)(((char *)((void *)v14)) + 176);
        sub_1400e2c60(local_118, ((uint64_t)(a3)), &local_e8);
        v155 = *(uint32_u *)&local_118[16];
        v156 = *(uint32_u *)&local_118[20];
        v157 = *(uint32_u *)&local_118[24];
        v14 = (struct s_144c2dcc0_32 *)a1->f0x8_64;
        v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0)), *(uint128_u *)&a2->f0x20_32, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), *(uint128_u *)&a2->f0x10_32, v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), *(uint128_u *)a2))));
        v16 = *(uint128_t *)local_118;
    }
    if (v14->f0x75_8 == 1) {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_128);
        sub_1450fcdd0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_128)), local_118);
        v19 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)local_118 + 8) + 48);
    }
    v158 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
    v162 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    v164 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v165 = v_shuffle32x4(v_fmul32x4(v25, v19), 0, 0, 1, 2, 7);
    v166 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    v167 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
    v168 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
    v169 = rsqrtps(v168);
    v170 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v171 = v170 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v172 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v171);
    v173 = rsqrtps(v172);
    v174 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v172) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173), v172);
    v175 = v_fmul32x4(v170, v170);
    v176 = v_fmuladd32x4(v_fmul32x4(v175, v175), v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v171, v_fmuladd32x4(v171, v_fmuladd32x4(v171, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v177 = as_f32((uint32_t)v_select32x4(v170, v_fmuladd32x4(v_fneg32x4(v176), v174, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v174, v176)));
    v178 = (uint128_t)as_u32(v177 * 0.31830987f);
    v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
    v180 = (uint128_t)as_u32(v177 * 0.5f);
    v181 = (v179 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v182 = v_ftosi_rtz32x4(v_fadd32x4(v179, v181));
    v183 = v_sitof32x4(v182);
    v184 = v_fmuladd32x4(v183, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v183, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v180, v180, 0, 0, 0, 0)));
    v185 = v_fmul32x4(v184, v184);
    v186 = v_fmuladd32x4(v185, v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v187 = v182 & u128(0x100000001, 0x100000001);
    v188 = v_fmuladd32x4(v_fmul32x4(v184, v185), v_fmuladd32x4(v185, v_fmuladd32x4(v185, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v184);
    v189 = v_select32x4(v_eq32x4(v187, 0), v188, v186);
    v190 = v_select32x4(v_sub32x4(0, v187), v188, v186);
    *(uint128_t *)local_118 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v182 & u128(0x200000002, 0x200000002), 0), v189, v189 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v161) & v_fmul32x4(rsqrtps(v161), v158)), v_select32x4(v_eq32x4(v_sub32x4(v182, v_eq32x4(v181, v181)) & u128(0x200000002, 0x200000002), 0), v190, v190 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    sub_144c2ee00(local_118, ((struct s_1400720b0_38 *)(v13)));
    v191 = *(uint128_t *)a2;
    v192 = *(uint128_t *)&a2->f0x10_32;
    v193 = *(uint128_t *)&a2->f0x20_32;
    v194 = v_shuffle32x4(v193, v_shuffle32x4(v191, v192, 0, 5, 2, 3), 4, 5, 2, 3);
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 2, 0, 5, 6), v_shuffle32x4(v194, v194, 1, 2, 4, 5));
    v196 = v_fadd32x4(v195, v_shuffle32x4(v194, v194, 0, 1, 6, 4));
    v197 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v194, v195), v196, 0, 1, 2, 7));
    v198 = (uint32_t)v_fcmp_olt32x4(0, v196);
    v199 = rsqrtps(v197);
    v200 = v_shuffle32x4(v_shuffle32x4(v192, v193, 4, 5, 2, 3), v191, 2, 0, 5, 4);
    v201 = v_shuffle32x4(v_shuffle32x4(v191, v192, 4, 5, 2, 3), v193, 0, 5, 2, 3);
    v202 = v_shuffle32x4(v201, v201, 1, 2, 4, 4);
    v203 = v_fadd32x4(v200, v202);
    v204 = v_fsub32x4(v200, v202);
    v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v199, v199), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v199, v199), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v206 = a2->f0x28_32;
    v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
    v208 = v_shuffle32x4(v203, v204, 4, 1, 2, 3);
    v209 = v_shuffle32x4(v203, v204, 0, 5, 2, 3);
    v210 = (uint32_t)v205;
    v211 = a2->f0x0_32;
    v212 = v_shuffle32x4(v211, v211, 0, 0, 0, 0);
    v213 = a2->f0x14_32;
    v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
    v215 = *(uint32_u *)&local_118[8];
    v216 = *(uint32_u *)local_118;
    v217 = *(uint32_u *)&local_118[4];
    v218 = v_select32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v205, v205, 3, 3, 7, 7), v_shuffle32x4(v204, v197, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v212, v207) & v_fcmp_olt32x4(v214, v207), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v203, v204, 1, 0, 6, 6), v197, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v212, v214), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v209, v209, 1, 2), v197, 0, 5, 2, 3), v_shuffle32x4(v205, v205, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v208, v208, 0, 2, 5, 4), v197, 4, 1, 2, 3)))));
    v219 = *(uint32_u *)&local_118[12];
    v220 = v218 ^ u128(0x8000000080000000, 0x8000000080000000);
    v221 = v_shuffle32x4(v220, v218, 0, 5, 2, 7);
    v222 = v_shuffle32x4(v220, v218, 4, 1, 2, 7);
    v223 = v_fmuladd32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_shuffle32x4(v222, v222, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v217, v217, 0, 0, 0, 0), v_shuffle64x2(v218, v220, 1, 2), v_fmuladd32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v_shuffle32x4(v221, v221, 3, 2, 5, 4), v_fmul32x4(v218, v_shuffle32x4(v219, v219, 0, 0, 0, 0)))));
    v224 = v_fadd32x4(v223, v223);
    v225 = v_shuffle32x4(v223, v223, 3, 3, 7, 7);
    v226 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
    v227 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
    v228 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
    v229 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
    v230 = v_fmuladd32x4(v227, v224, v_fmul32x4(v228, v225));
    v231 = v_fmuladd32x4(v_fneg32x4(v225), v229, v_fmul32x4(v226, v224));
    v232 = v_fmuladd32x4(v_fneg32x4(v229), v227, v_fneg32x4(v_fmuladd32x4(v226, v228, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v233 = v_shuffle32x4(v232, v_shuffle32x4(v230, v231, 0, 5, 2, 3), 4, 5, 2, 3);
    v234 = v_shuffle32x4(v231, v_shuffle32x4(v232, v230, 0, 5, 2, 3), 4, 5, 2, 3);
    v235 = v_shuffle32x4(v230, v_shuffle32x4(v231, v232, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v234;
    *(uint128_t *)&a2->f0x10_32 = v235;
    *(uint128_t *)&a2->f0x20_32 = v233;
    if (*(uint8_t *)(a1->f0x8_64 + 171) == 1) {
        v236 = (uint32_t)v16;
        v16 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v233, v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v235, v_fmuladd32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v234, *(uint128_u *)(((char *)((void *)a2)) + 48))));
    }
    v237 = v_fsub32x4(v16, v20);
    v238 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
    v239 = v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7));
    v240 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7)));
    v241 = as_f32(rsqrtss(as_u32(v240)));
    v242 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v240) & as_u32(f32_fma(f32_fma(v241 * v241 * v240, -0.5f, 0.5f), v241, v241) * v240));
    *(float_u *)local_118 = v242;
    if (v242 > 0.0f) {
        sub_144c2f190(local_118, ((struct s_144c2f190_1 *)(v13)));
        v243 = (uint128_t)as_u32(*(float_u *)local_118 / v242);
        v20 = v_fmuladd32x4(v_fsub32x4(v20, v16), v_shuffle32x4(v243, v243, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48));
    }
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v20;
    return;
}

void sub_144c2eda0(struct s_144c2d7d0_0 *a1, void *a2)
{
    struct s_144c2eda0_32 *v1;
    void *v2;

    v1 = (struct s_144c2eda0_32 *)sub_144c2d7d0(a1);
    if (v1->f0x50_8 != 0) {
        return;
    }
    if (v1->f0x20_32 != 4) {
        sub_144c2f4c0(((struct class_14670ab60 *)(a1)), a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if (v1->f0x1e_16 != 0) {
        v2 = (void *)v1->f0x0_64;
        *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)((void *)v1)) + 64) = *(uint128_t *)(((char *)(v2)) + 48);
        v1->f0x50_8 = 1;
    }
    return;
}

void sub_144c2ee00(void *a1, struct s_144c2ee00_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v2;

    if (__builtin_expect(!!(a2->f0x79_8 == 1), 1)) {
        if ((uint8_t)sub_144dacd70() == 0) {
            v1 = *(uint128_t *)a1;
            v2 = ((char *)((void *)a2)) + 96;
            v3 = *(uint128_t *)v2;
            v4 = v_fmul32x4(v3, v1);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
            v7 = v_fmul32x4(v6, v3);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rcpps(v9);
            v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v9), v9, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v14);
            v16 = rcpps(v15);
            v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
            v20 = v_fmul32x4(v19, v19);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
            v23 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 2.5f);
            v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24), v24, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v11, v9), v_select32x4(v_fcmp_olt32x4(v17, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v17), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)));
            v26 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v25));
            v27 = v_fmuladd32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v25);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = rcpps(v14);
            v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v26) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v29, v27), v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v32 = (uint32_t)v31;
            v33 = v_fmuladd32x4(v6, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v3));
            v34 = v_fmul32x4(v33, v33);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v14, v17), v3, v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)));
            *(uint128_t *)v2 = *(uint128_t *)a1;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)a1;
    a2->f0x79_8 = 1;
    return;
}

void sub_144c2f190(void *a1, struct s_144c2f190_1 *a2)
{
    float v1, v2, v3, v4, v5;
    uint32_t v6;

    if (__builtin_expect(!!(a2->f0x78_8 == 1), 1)) {
        if ((uint8_t)sub_144dacd70() == 0) {
            v1 = *(float_u *)a1;
            v2 = a2->f0x70_f32;
            v3 = v1 - v2;
            v4 = f32_fma(v3, 5.0f, a2->f0x74_f32 * -0.1f);
            v5 = v4 + v2;
            if ((!(v1 > v2) || !(v5 > v1)) && (!(v2 > v1) || !(v1 > v5))) {
                v6 = as_u32(v4);
            } else {
                v5 = v1;
                v6 = as_u32(v3);
            }
            a2->f0x70_f32 = v5;
            a2->f0x74_32 = v6;
            *(float_u *)a1 = v5;
            return;
        }
    }
    a2->f0x70_32 = *(uint32_u *)a1;
    a2->f0x74_32 = 0;
    a2->f0x78_8 = 1;
    return;
}

float sub_144c2f220(struct s_144c2f220_0 *a1, struct s_140025b20_2 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v39;
    void *v8, *v16, *v18, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v30;
    uint64_t v9;
    uint8_t local_98[16];
    uint8_t local_88[28];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        ((struct class_146681060 *)((struct class_146681060 *)local_88))->ctor();
        sub_140025b20(local_98, ((struct class_146681060 *)(local_88)), a2);
        v2 = *(uint32_u *)&local_88[16];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint32_u *)&local_88[20];
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint32_u *)&local_88[24];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (void *)sub_144d9c140(16, 128);
        v9 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
        *(uint128_t *)v8 = v_shuffle32x4(insert128(v12, v9, 64, 64), v11, 0, 1, 2, 4);
        v13 = v_shuffle32x4(v3, v10, 0, 4, 2, 3);
        v14 = (uint32_t)v10;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = ((char *)(v8)) + 16;
        *(uint128_t *)v16 = v_shuffle32x4(insert128(v13, v9, 64, 64), v3, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v3, v5, 0, 5, 2, 3);
        v18 = ((char *)(v8)) + 32;
        *(uint128_t *)v18 = v_shuffle32x4(insert128(v17, v9, 64, 64), v3, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v11, v5, 0, 4, 1, 5);
        v20 = (uint32_t)v9;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = ((char *)(v8)) + 48;
        *(uint128_t *)v22 = v_shuffle32x4(insert128(v19, v9, 64, 64), v11, 0, 1, 2, 4);
        v23 = ((char *)(v8)) + 64;
        *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4(v7, v12, 4, 5, 2, 3), v11, 0, 1, 2, 4);
        v24 = ((char *)(v8)) + 80;
        *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v7, v13, 4, 5, 2, 3), v3, 0, 1, 2, 7);
        v25 = ((char *)(v8)) + 96;
        *(uint128_t *)v25 = v_shuffle32x4(v_shuffle32x4(v7, v17, 4, 5, 2, 3), v3, 0, 1, 2, 7);
        v26 = ((char *)(v8)) + 112;
        *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v7, v19, 4, 5, 2, 3), v11, 0, 1, 2, 4);
        v27 = ((char *)((void *)a1)) + 48;
        v28 = ((char *)((void *)a1)) + 16;
        v29 = v_fneg32x4(v15);
        v30 = ((char *)((void *)a1)) + 32;
        v31 = v_fmuladd32x4(v21, *(uint128_u *)v30, v_fneg32x4(v_fmuladd32x4(v29, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, v_fneg32x4(*(uint128_u *)v27)))));
        *(uint128_t *)v8 = v31;
        v32 = v_fmuladd32x4(v21, *(uint128_u *)v30, v_fmuladd32x4(v15, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, *(uint128_u *)v27)));
        *(uint128_t *)v16 = v32;
        v33 = v_fmuladd32x4(v21, *(uint128_u *)v30, v_fmuladd32x4(v5, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, *(uint128_u *)v27)));
        *(uint128_t *)v18 = v33;
        v34 = v_fneg32x4(v5);
        v35 = v_fmuladd32x4(v21, *(uint128_u *)v30, v_fneg32x4(v_fmuladd32x4(v34, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, v_fneg32x4(*(uint128_u *)v27)))));
        *(uint128_t *)v22 = v35;
        v36 = v_fmuladd32x4(v7, *(uint128_u *)v30, v_fneg32x4(v_fmuladd32x4(v29, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, v_fneg32x4(*(uint128_u *)v27)))));
        *(uint128_t *)v23 = v36;
        v37 = v_fmuladd32x4(v7, *(uint128_u *)v30, v_fmuladd32x4(v15, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, *(uint128_u *)v27)));
        *(uint128_t *)v24 = v37;
        v38 = v_fmuladd32x4(v7, *(uint128_u *)v30, v_fmuladd32x4(v5, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, *(uint128_u *)v27)));
        *(uint128_t *)v25 = v38;
        v39 = v_fmuladd32x4(v7, *(uint128_u *)v30, v_fneg32x4(v_fmuladd32x4(v34, *(uint128_u *)v28, v_fmuladd32x4(v3, *(uint128_t *)a1, v_fneg32x4(*(uint128_u *)v27)))));
        *(uint128_t *)v26 = v39;
        v1 = as_u32(a1->f0x38_f32 - f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2))));
        sub_144d9c130(((uint64_t)(v8)));
    }
    return as_f32(v1);
}

void sub_144c2f4c0(struct s_144c2f4c0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144c2f4c0_32 *v1;
    struct s_144c2f4c0_33 *v2, *v27, *v34, *v36;
    uint64_t v3, v4, v5, v18, v28, v29, v30, v31, v33, v39;
    void *v6, *v7, *v26, *v35;
    struct s_144c2f4c0_34 *v8, *v37;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v25;
    uint32_t v17;
    v256_t v19, v20, v21, v22, v23, v24;
    uint16_t v32;
    uint8_t v38;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_144c2f4c0_32 *)sub_144c2d7d0(((struct s_144c2d7d0_0 *)(a1)));
    sub_144e71130(v1->f0x18_32);
    v1->f0x1e_16 = 0;
    v1->f0x20_32 = 0;
    v2 = (struct s_144c2f4c0_33 *)v1->f0x0_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = v1->f0x0_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < v1->f0x1c_16);
        }
    }
    v6 = ((char *)(a2)) + 48;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)v6;
    v7 = ((char *)((void *)v1)) + 64;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f800000;
    v1->f0x50_8 = 0;
    v8 = (struct s_144c2f4c0_34 *)a1->f0x8_64;
    if (__builtin_expect(!!(v8->f0x72_8 == 0), 1)) {
        if (v8->f0x73_8 != 1) {
            if (v8->f0x77_8 != 1) {
                v9 = *(uint128_t *)v6;
                v10 = v_fadd32x4(v9, u128(0x3f800000, 0x0));
                v11 = v_fadd32x4(v9, u128(0x80000000c0a00000, 0x8000000080000000));
            } else {
                v12 = v8->f0x80_32;
                v13 = *(uint128_t *)v6;
                v14 = v8->f0x84_32;
                v15 = v8->f0x88_32;
                v16 = v8->f0x94_32;
                v11 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2, v13)));
                v10 = v_fmuladd32x4(v_fsub32x4(v13, v11), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13);
            }
            *(uint32_u *)&local_438[368] = 0;
            *(uint128_u *)&local_438[376] = 0;
            *(ptr_u *)&local_438[392] = local_2a8;
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_2a8[568] = 0;
            sub_144f63ee0(((struct s_14010a590_0 *)(local_de8)));
            if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
                memcpy(local_8d8, local_de8, 1296);
            } else {
                v17 = *(uint32_u *)&local_de8[36];
                *(v256_u *)local_8d8 = *(v256_u *)local_de8;
                *(uint64_u *)&local_8d8[32] = 256;
                if (v17 != 0) {
                    v18 = (uint64_t)v17 << 2;
                    if (v17 >= 257) {
                        *(uint32_u *)&local_8d8[32] = v17;
                    }
                    memcpy(local_8b0, local_dc0, v18);
                    *(uint32_u *)&local_8d8[36] = v17;
                }
                v19 = *(v256_u *)&local_dc0[1056];
                v20 = *(v256_u *)&local_dc0[1088];
                v21 = *(v256_u *)&local_dc0[1024];
                *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
                *(v256_u *)&local_8b0[1088] = v20;
                *(v256_u *)&local_8b0[1056] = v19;
                v22 = *(v256_u *)&local_dc0[1144];
                v23 = *(v256_u *)&local_dc0[1176];
                *(v256_u *)&local_8b0[1024] = v21;
                *(v256_u *)local_438 = v22;
                *(v256_u *)&local_438[32] = v23;
                v24 = *(v256_u *)&local_dc0[1224];
                *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
                *(v256_u *)&local_438[80] = v24;
            }
            *(ptr_u *)local_8d8 = local_438;
            v25 = *(uint32_u *)(a1->f0x8_64 + 144);
            v26 = (void *)sub_144febb80(local_8d8);
            *(uint128_t *)local_de8 = v10;
            local_df8 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            *(uint128_t *)&local_de8[16] = v11;
            sub_1453159b0(v26, local_de8, &local_df8);
            *(ptr_u *)&local_438[376] = v1;
            if (__builtin_expect(!!(v1->f0x20_32 == 3), 0)) {
                sub_144e71130(v1->f0x18_32);
                v1->f0x1e_16 = 0;
                v1->f0x20_32 = 0;
                v27 = (struct s_144c2f4c0_33 *)v1->f0x0_64;
                if (v27 == NULL) goto L_b29;
                memset(v27, 0, (uint32_t)v1->f0x1c_16 << 6);
                if (v1->f0x1c_16 != 0) {
                    v28 = 0;
                    v29 = 42;
                    do {
                        v28 = v28 + 1;
                        v30 = v1->f0x0_64 + v29;
                        *(uint64_u *)(v30 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v30 = 0;
                        *(uint16_u *)(v30 - 2) = 0xffff;
                        v29 = v29 + 64;
                    } while (v28 < v1->f0x1c_16);
                }
            }
            v31 = v1->f0x0_64;
            if (__builtin_expect(!!(v31 == 0), 0)) {
            L_b29:
                sub_144ec6720();
                v32 = v1->f0x1c_16;
                v33 = (uint32_t)v32 << 6;
                v34 = (struct s_144c2f4c0_33 *)sub_144f97130(v33);
                if (v32 != 0 && v34 != NULL) {
                    v35 = ((char *)((void *)v34)) + v33;
                    v36 = v34;
                    do {
                        *(v256_u *)(((char *)((void *)v36)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v36 = v256(0, 0, 0, 0);
                        v36->f0x20_64 = 0xffffffff00000000;
                        v36->f0x28_16 = 0xffff;
                        v36 = ((struct s_1400dd220_37 *)(((char *)((void *)v36)) + 64));
                    } while (v36 != v35);
                }
                v1->f0x0_64 = (uint64_t)v34;
                sub_144ec6670();
                v1->f0x24_8 = 1;
                v31 = v1->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v31)), v1->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v1;
            v37 = (struct s_144c2f4c0_34 *)a1->f0x8_64;
            v38 = v37->f0x77_8 ^ 1;
            *(uint64_u *)&local_8b0[1096] = sub_144c2fa00(((struct s_1409f43a0_0 *)(v37)), v38);
            sub_144c2fa20(((struct s_1402af490_44 *)(v37)), ((struct class_1463cda20 *)(a1->f0x48_64)), ((struct s_140095710_0 *)(local_8d8)), v38);
            *(uint64_u *)&local_de8[8] = 0;
            sub_144c2fcc0(a1, &local_de8[8]);
            *(ptr_u *)local_de8 = a1;
            sub_1451ae490(((struct s_140095710_0 *)(local_8d8)), local_de8);
            sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), (uint8_t)a3 ^ 1);
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_438[388] = 0;
            v39 = *(uint64_u *)&local_438[392];
            if (__builtin_expect(!!((uint64_t)local_2a8 != v39 && v39 != 0), 1)) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_438[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
            return;
        }
    }
    sub_145362750(local_8d8);
    local_e08 = *(uint128_t *)v6;
    v1->f0x50_8 = (uint32_t)sub_144f413e0(&local_e08, ((char *)((void *)v1)) + 56, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(v7)), 0, 1, ((uint64_t)(local_8d8)), 0) != 0;
    return;
}

uint64_t sub_144c2fa00(struct s_144c2fa00_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        return sub_1401e2a10(a1->f0x98_64, a1->f0xa0_64);
    }
    return 0x40002004;
}

void sub_144c2fa20(struct s_144c2fa20_0 *a1, struct s_1453588a0_0 *a2, struct s_1400d0320_0 *a3, uint8_t a4)
{
    struct s_144c2fa20_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v14, v15, v19;
    void *v3, *v16, *v17, *v21;
    uint64_t v7, v8, v12;
    struct s_144c2fa20_33 *v9;
    struct s_144c2fa20_34 *v10;
    struct s_144c2fa20_35 *v13;
    struct s_144c2fa20_36 *v18;
    bool v20;
    uint64_t local_48;

    sub_1453588a0(a2, &local_48);
    if (__builtin_expect(!!(a4 == 0 && a1->f0xa8_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_144c2fa20_32 *)local_48;
    v2 = v1->f0x4d0_32;
    v3 = (void *)v1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    v9 = ((struct s_144c2fa20_33 *)(((char *)(v3)) + (v8 + 16)));
    do {
        v10 = (struct s_144c2fa20_34 *)v9->f0x8_64;
        if (v10 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10, v7, v8)   != 4) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 3) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 2) goto L_b22;
                }
            }
            v11 = v10->f0x110_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22 && (v15 = v13->f0x30_32, (v14 & v15) == v15)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                            sub_1400d0320(a3, ((struct s_1400016d0_33 *)(v17)), 0);
                            v18 = (struct s_144c2fa20_36 *)sub_144f99da0(*(uint32_u *)(((char *)(v17)) + 156));
                            while (v18 != NULL) {
                                sub_1400d0320(a3, v18, 0);
                                v18 = (struct s_144c2fa20_36 *)sub_144f99dc0(v18->f0x9c_32);
                            }
                        }
                    }
                }
            }
        }
    L_b22:
        if (v5 == v4) {
            v19 = v4;
            goto continue_b30;
        }
        v19 = v5 + 1;
        for (;;) {
            v20 = v19 == v4;
            if (v19 >= v4) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b30;
            v19 = v19 + 1;
        }
        v19 = v4;
    continue_b30:
        v8 = (v19 & 0xf) << 4;
        v7 = (uint64_t)(v1->f0x4d0_32 & 0xfffffff) * 272 + v1->f0x4e0_64;
        v21 = ((char *)(v3)) + (uint64_t)(v19 >> 4) * 272 + v8;
        v9 = ((struct s_144c2fa20_33 *)(((char *)(v21)) + 16));
        v5 = v19;
    } while ((uint64_t)v21 != v7);
    return;
}

int8_t sub_144c2fc50(struct s_144c2fc50_0 *a1, struct s_144c2fc50_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_144c2fc50_33 *v2;
    uint32_t v4;
    uint64_t local_20;

    v1 = 1;
    if (a2 == NULL) {
        return v1;
    }
    if (*(uint8_t *)(a1->f0x8_64 + 169) == 1) {
        v2 = (struct s_144c2fc50_33 *)a2->f0x48_64;
        v3 = (v2 != NULL) & a2->f0x154_8;
        v4 = (rax & 0xffffffffffffff00) | v3;
        if (v3 == 1) {
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
            a2 = (struct s_144c2fc50_1 *)(uint64_t)(uint32_t)sub_14314d0d0(*(uint32_u *)(local_20 + 96), v2->f0x9c_32);
            v4 = v4;
        }
        v1 = (uint8_t)v4 & (uint8_t)(uint64_t)a2;
    }
    return v1;
}

void *sub_144c2fcc0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144c2fc50;
    return a1;
}
