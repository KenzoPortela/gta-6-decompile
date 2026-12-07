#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"

int8_t sub_1419b2370(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_1419b2370_32 *v2;
    struct s_14096d100_0 *v3;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v79, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v155;
    float v49, v50, v51, v52, v54, v55, v77, v78, v80, v82, v152, v153;
    struct s_140e23c50_0 *v154;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[36];
    uint8_t local_c8[32];

    v1 = a1->f0x140_32;
    if (sub_1411d14d0(v1) == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0xe40000) {
        return 0;
    }
    v2 = (struct s_1419b2370_32 *)a1->f0x10_64;
    v3 = (struct s_14096d100_0 *)sub_1411d14d0(v1);
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0x3f80000000000000;
    if ((uint8_t)sub_1409714f0(v3, local_138, local_128, a1->f0x310_32, 3, 0) == 0) {
        if ((uint8_t)sub_1409714f0(v3, local_138, local_128, a1->f0x310_32, 10, 0) == 0) {
            v4 = a1->f0x318_32;
            if (v4 == -1) {
                v5 = a1->f0x310_32;
            } else {
                v5 = (uint32_t)sub_1450e1670(v3, v4, 4);
            }
            if (v5 == -1) {
                return 0;
            }
            if (*(uint32_u *)(sub_144ed5ad0(v3, v5) + 52) != 4) {
                v6 = (uint32_t)sub_144ed5a70(v3, 4);
                if (v6 == -1) {
                    return 0;
                }
                v5 = v6;
            }
            sub_14096d100(v3, v2, local_138, local_128, v5, 2);
            v7 = *(uint128_t *)local_128;
            v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v10 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v8, 0x3f800000));
            v11 = v_fadd32x4(v10, v10);
            v12 = *(uint32_u *)&local_128[12];
            v13 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            v19 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f800000, 0x0));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = u128(0x3f80000000000000, 0x0);
            } else {
                v25 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v26 = (uint32_t)v25;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
                v29 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
                v30 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v27, v28), v_select32x4(v_fcmp_olt32x4(v27, v29), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v28, v29), 0x3f80000000000000, u128(0x3f800000, 0x0))), v20);
                v31 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7))), v_fadd32x4(v23, 0x3f800000), 0, 1, 2, 4);
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
            }
            v36 = (uint32_t)v24;
            v37 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = v_shuffle32x4(v37, v7, 0, 5, 2, 7);
            v39 = v_shuffle32x4(v37, v7, 4, 1, 2, 7);
            v40 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle64x2(v7, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v7))));
            v41 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v40, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v43 = rcpps(v41);
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v45);
            v47 = rcpps(v46);
            v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v49 = as_f32((uint32_t)v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46));
            v50 = v49 * v49;
            v51 = v50 * v50;
            v52 = f32_fma(v51 * v51 * v49, f32_fma(v50, f32_fma(v50, f32_fma(v50, f32_fma(v50, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v50 * v49, f32_fma(v50, f32_fma(v50, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v48 & (((uint32_t)v46 & 0x80000000) | 0x3fc90fdb)) + v49));
            v53 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v45)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v52 + as_f32((uint32_t)v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v52), 0, 32)));
            v54 = as_f32((uint32_t)v53) + as_f32((uint32_t)v53);
            v55 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v54), 0, 32), insert128(v53, as_u32(v54 + -6.2831855f), 0, 32), v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 < -3.1415927f), 0, 32), insert128(v53, as_u32(v54 + 6.2831855f), 0, 32), insert128(v53, as_u32(v54), 0, 32))));
        } else {
            v56 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_128);
            v57 = v_fmul32x4(v56, v56);
            v58 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
            v59 = v_fmuladd32x4(v56, v58, v_fmul32x4(v_shuffle32x4(v56, v56, 1, 0, 4, 4), v_shuffle32x4(v56, v56, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v60 = (uint32_t)v56;
            v61 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v59, v59)));
            v62 = rsqrtps(v61);
            v63 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v59, v59, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v64 = v_shuffle32x4(0, v63, 4, 1, 2, 3);
            v65 = v_select32x4(v64, v58, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v57, v_shuffle32x4(v57, v57, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61), 0, 5, 2, 3));
            v66 = v_select32x4(v64, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v59);
            v67 = rcpps(v65);
            v68 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v66);
            v70 = rcpps(v69);
            v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v72 = v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69);
            v73 = v_fmul32x4(v72, v72);
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v71 & ((v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v72)));
            v76 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v65, v68), v_select32x4(v_fcmp_olt32x4(0, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v65, v68), v_fadd32x4(v75, v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v75)), ~v63 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v77 = as_f32((uint32_t)v_shuffle64x2(v76, v76, 1, 2));
            v78 = 3.1415927f + v77;
            v79 = insert128(0x40490fdb, as_u32(v78), 0, 32);
            v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v81 = fmodf(v80 + v78, 6.2831855f);
            v82 = as_f32((uint32_t)v81) - v80;
            v83 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v81, as_u32(v82), 0, 32));
            v84 = v_fadd32x4(*(uint128_t *)local_138, u128(0x3f800000, 0x0));
            v55 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77 + 6.2831855f), v79, v83), v83));
            *(uint128_t *)local_138 = v84;
        }
    } else {
        v85 = *(uint128_t *)local_128;
        v86 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
        v87 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
        v88 = v_fmuladd32x4(v87, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v86, 0x3f800000));
        v89 = v_fadd32x4(v88, v88);
        v90 = *(uint32_u *)&local_128[12];
        v91 = v_fadd32x4(v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v86)));
        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = rsqrtps(v94);
        v96 = v_fmul32x4(v91, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95));
        v97 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), u128(0x3f800000, 0x0));
        v99 = v_shuffle32x4(v_fmul32x4(v98, v96), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v101, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v102 = u128(0x3f80000000000000, 0x0);
        } else {
            v103 = v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v104 = (uint32_t)v103;
            v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
            v106 = v_shuffle32x4(v103, v103, 1, 1, 5, 5);
            v107 = v_shuffle32x4(v103, v103, 2, 2, 6, 6);
            v108 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v105, v106), v_select32x4(v_fcmp_olt32x4(v105, v107), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v106, v107), 0x3f80000000000000, u128(0x3f800000, 0x0))), v98);
            v109 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7)), v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v_shuffle32x4(v96, v96, 1, 2, 4, 7))), v_fadd32x4(v101, 0x3f800000), 0, 1, 2, 4);
            v110 = v_fmul32x4(v109, v109);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            v113 = rsqrtps(v112);
            v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
        }
        v114 = (uint32_t)v102;
        v115 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
        v116 = v_shuffle32x4(v115, v85, 0, 5, 2, 7);
        v117 = v_shuffle32x4(v115, v85, 4, 1, 2, 7);
        v118 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v117, v117, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v85, v115, 1, 2), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v116, v116, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v85))));
        v119 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
        v120 = rcpps(v119);
        v121 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
        v122 = v_shuffle32x4(v_fmul32x4(v118, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v119, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120), v124);
        v126 = rcpps(v125);
        v127 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v128 = v_select32x4(v127, v_fmuladd32x4(v_fmuladd32x4(v125, v126, u128(0xbf800000bf800000, 0xbf800000bf800000)), v126, v_fneg32x4(v126)), v125);
        v129 = v_fmul32x4(v128, v128);
        v130 = v_fmul32x4(v129, v129);
        v131 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v128), v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v129, v128), v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v125 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v127, v128)));
        v132 = v_select32x4(v_fcmp_oeq32x4(v119, v121), v_select32x4(v_fcmp_olt32x4(0, v124), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v119, v121), v_fadd32x4(v131, v_select32x4(v_fcmp_olt32x4(v124, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v131));
        v133 = v_fadd32x4(v132, v132);
        v55 = as_f32((uint32_t)v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v133), v_fadd32x4(v133, 0xc0c90fdb), v_select32x4(v_fcmp_olt32x4(v133, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v133, 0x40c90fdb), v133)));
        v134 = (uint128_t)as_u32(v55 * 0.63661975f);
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = (v135 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v137 = v_ftosi_rtz32x4(v_fadd32x4(v135, v136));
        v138 = v_sitof32x4(v137);
        v139 = v_fmuladd32x4(v138, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v138, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
        v140 = v_fmul32x4(v139, v139);
        v141 = v_fmuladd32x4(v_fmul32x4(v140, v139), v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v139);
        v142 = v_fmuladd32x4(v140, v_fmuladd32x4(v140, v_fmuladd32x4(v140, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v143 = v137 & u128(0x100000001, 0x100000001);
        v144 = v_select32x4(v_eq32x4(v143, 0), v141, v142);
        v145 = v_select32x4(v_sub32x4(0, v143), v141, v142);
        v146 = v_select32x4(v_eq32x4(v_sub32x4(v137, v_eq32x4(v136, v136)) & u128(0x200000002, 0x200000002), 0), v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000));
        v147 = v_fmul32x4(v_select32x4(v_eq32x4(v137 & u128(0x200000002, 0x200000002), 0), v144, v144 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v148 = v_fmul32x4(v_shuffle32x4(v146, v146, 1, 0, 7, 7), 0x3f800000);
        v149 = v_fadd32x4(v147, v148);
        v150 = v_fadd32x4(v_fadd32x4(*(uint128_t *)local_138, u128(0x3f800000, 0x0)), v_shuffle32x4(v_shuffle32x4(v149, v149, 0, 0, 6, 5), v_fsub32x4(v148, v147), 5, 1, -1, 3));
        *(uint128_t *)local_138 = v150;
    }
    v151 = *(uint128_t *)local_138;
    *(uint128_t *)local_118 = 0;
    local_108 = v151;
    if ((uint8_t)sub_14158c8d0(v3, v2, &local_108, 3.0f, local_118, 0, 1) != 0) {
        v152 = *(float_u *)&local_118[8];
        v153 = *(float_u *)&local_138[8] - v152;
        if (2.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v153) ^ u128(0x8000000080000000, 0x8000000080000000))), v153)) {
            *(float_u *)&local_138[8] = v152;
        }
    }
    v154 = (struct s_140e23c50_0 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v154 != NULL) {
        *(uint64_u *)&local_f8[8] = 2;
        *(uint64_u *)local_f8 = 0x3f000000bf800000;
        sub_140e232d0(v154, 0x9072a713, 3, 0.0, 0, 0, local_f8);
    }
    v155 = *(uint128_t *)local_138;
    *(ptr_u *)local_c8 = local_f8;
    *(ptr_u *)&local_c8[8] = (void *)sub_1434e9a80;
    *(ptr_u *)local_f8 = v2;
    *(ptr_u *)&local_c8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_f8[16] = v155;
    *(float_u *)&local_f8[32] = v55;
    sub_1402e5b80(4, local_c8);
    return 1;
}
