#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144b92d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_142141d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

int8_t sub_144b92d80(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2 + v2;
        if (*(uint8_t *)(v4 + 9) != 1) {
            if ((v3 & 1) == 0) {
                v3 = 0;
                goto continue_b8;
            }
            v5 = v3;
        } else {
            v5 = 1;
            if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
                v3 = v5;
                goto continue_b8;
            }
        }
        v3 = *(uint8_t *)(v4 + 8);
    continue_b8:
        v2 = v2 + 16;
    } while (v1 != v2);
    return v3;
}

void sub_144b92dc0(struct s_144b92dc0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    a1->f0xf0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    return;
}

void sub_144b92e60(struct s_144b92e60_0 *a1, struct s_144b92e60_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v161, v162, v163;
    uint64_t v4, v76;
    struct s_144b92e60_33 *v50;
    uint8_t v77;
    float v79, v80, v159;
    int32_t v160;
    uint8_t local_1a8[144];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = (void *)a2->f0x0_64;
    v2 = *(uint128_t *)(v1 + 112);
    *(uint128_t *)local_1a8 = 0;
    v3 = (void *)a2->f0x20_64;
    local_f8 = v2;
    v4 = sub_144b94420(v3, &local_f8, local_1a8);
    v5 = *(uint128_t *)a2->f0x30_64;
    v6 = *(uint128_t *)a2->f0x38_64;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    v9 = v_fsub32x4(v8, *(uint128_u *)((void *)a1 + 224));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) > 1e-12f)), 1)) {
        v13 = v6;
    } else {
        v14 = rsqrtps(v12);
        v15 = *(uint128_t *)a2->f0x28_64;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = *(uint32_u *)(a1->f0x0_64 + 48);
        v18 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15), v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), *(uint128_t *)(v1 + 80))), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fneg32x4(v8)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v6);
    }
    v23 = *(uint128_t *)((void *)a1 + 208);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    v29 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v13);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v28), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v37 = u128(0x3fb504f300000000, 0x0);
    } else {
        v38 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = (uint32_t)v38;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
        v42 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
        v43 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v36, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v40, v41), v_select32x4(v_fcmp_olt32x4(v40, v42), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v41, v42), 0x3f80000000000000, u128(0x3f800000, 0x0))), v33);
        v44 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v28, v28, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v36), 0, 1, 2, 4);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v37 = v_fmul32x4(v_fmul32x4(v44, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    }
    v49 = v_fmul32x4(v37, v37);
    v50 = (struct s_144b92e60_33 *)a2->f0x40_64;
    v51 = v_shuffle32x4(v37, v37, 3, 3, 7, 7);
    v52 = v_fmuladd32x4(v37, v51, v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 4, 4), v_shuffle32x4(v37, v37, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v53 = (uint32_t)v37;
    v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v52, v52)));
    v55 = rsqrtps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v52, v52, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v57 = v_shuffle32x4(0, v56, 4, 1, 2, 3);
    v58 = v_select32x4(v57, v51, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v49, v_shuffle32x4(v49, v49, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54), 0, 5, 2, 3));
    v59 = v_select32x4(v57, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52);
    v60 = rcpps(v58);
    v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v59);
    v63 = rcpps(v62);
    v64 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v65 = v_select32x4(v64, v_fmuladd32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v62);
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmul32x4(v66, v66);
    v68 = *(uint128_t *)v50;
    v69 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v64, v65)));
    v70 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v58, v61), v_select32x4(v_fcmp_olt32x4(0, v59), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v58, v61), v_fadd32x4(v69, v_select32x4(v_fcmp_olt32x4(v59, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v69)), v_select32x4(v56, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v71 = v_fmul32x4(v68, v68);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = sub_144b92d80(a1->f0x1c_32, a1->f0x20_64);
    if ((uint8_t)v76 == 0) {
        v77 = a1->f0xfc_8 == (uint8_t)v4;
    } else {
        if ((uint8_t)v4 == 0) {
            if (as_f32((uint32_t)v72) > 1e-12f) goto L_b16;
            if (as_f32((uint32_t)v75) > 1e-12f) goto L_b16;
            v78 = 0;
            v79 = as_f32((uint32_t)v72);
            v80 = as_f32((uint32_t)v75);
            goto L_b17;
        }
        v77 = a1->f0xfc_8;
    }
    if (!(as_f32((uint32_t)v72) > 1e-12f)) {
        if (!(as_f32((uint32_t)v75) > 1e-12f)) {
            if (v77 == 0) {
                v78 = 0;
                v79 = as_f32((uint32_t)v72);
                v80 = as_f32((uint32_t)v75);
                goto L_b17;
            }
            v81 = *(uint128_t *)((void *)a1 + 160);
            if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v81, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v81, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v78 = 0;
                v79 = as_f32((uint32_t)v72);
                v80 = as_f32((uint32_t)v75);
                goto L_b17;
            }
            v82 = *(uint128_t *)local_1a8;
            local_108 = v82;
            sub_144b94610(v3, &local_108, local_d8);
            local_118 = v81;
            sub_144b94610(v3, &local_118, local_e8);
            v78 = v_fsub32x4(v82, v81);
            v79 = as_f32((uint32_t)v72);
            v80 = as_f32((uint32_t)v75);
            goto L_b17;
        }
    }
L_b16:
    v83 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
    *(uint128_t *)&local_1a8[112] = v72;
    *(uint128_t *)&local_1a8[128] = v75;
    *(uint128_t *)&local_1a8[96] = v6;
    v84 = v_fmul32x4(v83, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_1a8[16] = 0x3f0000003f000000;
    *(uint64_u *)&local_1a8[24] = 0x3f0000003f000000;
    v85 = v_ftosi_rtz32x4(v_fadd32x4(v84, (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v86 = v_sitof32x4(v85);
    v87 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v86, v_fmuladd32x4(v86, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v83));
    v88 = v_fmul32x4(v87, v87);
    v89 = v_fmuladd32x4(v_fmul32x4(v88, v87), v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v87);
    v90 = v85 & u128(0x100000001, 0x100000001);
    v91 = v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v92 = v_select32x4(v_eq32x4(v90, 0), v89, v91);
    v93 = v_select32x4(v_sub32x4(0, v90), v89, v91);
    v94 = v_select32x4(v_eq32x4(v85 & u128(0x200000002, 0x200000002), 0), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000));
    v95 = (uint32_t)v70;
    *(uint128_t *)&local_1a8[80] = v94;
    v96 = *(uint128_t *)&local_1a8[16];
    *(uint128_t *)&local_1a8[64] = v_select32x4(v_eq32x4(v_sub32x4(v85, v_eq32x4(v94, v94)) & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
    v97 = (uint128_t)as_u32(as_f32((uint32_t)v70) * 0.63661975f);
    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
    v99 = v_ftosi_rtz32x4(v_fadd32x4(v98, v96 | (v98 & u128(0x8000000080000000, 0x8000000080000000))));
    v100 = v_sitof32x4(v99);
    v101 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v100, v_fmuladd32x4(v100, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v95, v95, 0, 0, 0, 0)));
    v102 = v_fmul32x4(v101, v101);
    v103 = v_fmuladd32x4(v_fmul32x4(v102, v101), v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v101);
    v104 = v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = v99 & u128(0x100000001, 0x100000001);
    v106 = v_select32x4(v_eq32x4(v105, 0), v103, v104);
    v107 = v_select32x4(v_sub32x4(0, v105), v103, v104);
    *(uint128_t *)&local_1a8[48] = v_select32x4(v_eq32x4(v99 & u128(0x200000002, 0x200000002), 0), v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000));
    v108 = (uint32_t)v68;
    *(uint128_t *)&local_1a8[32] = v_select32x4(v_eq32x4(v_sub32x4(v99, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
    v109 = (uint128_t)as_u32(as_f32((uint32_t)v68) * 0.63661975f);
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, v96 | (v110 & u128(0x8000000080000000, 0x8000000080000000))));
    v112 = v_sitof32x4(v111);
    v113 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v108, v108, 0, 0, 0, 0)));
    v114 = v_fmul32x4(v113, v113);
    v115 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
    v116 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v117 = v111 & u128(0x100000001, 0x100000001);
    v118 = v_select32x4(v_eq32x4(v117, 0), v115, v116);
    v119 = v_select32x4(v_sub32x4(0, v117), v115, v116);
    v120 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
    v121 = v_eq32x4(v120, v120);
    v122 = v50->f0x4_32;
    v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
    v124 = (uint128_t)as_u32(as_f32((uint32_t)v123 ^ 0x80000000) * 0.63661975f);
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_ftosi_rtz32x4(v_fadd32x4(v125, v96 | (v125 & u128(0x8000000080000000, 0x8000000080000000))));
    v127 = v_sitof32x4(v126);
    v128 = v_fmuladd32x4(v127, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v123)));
    v129 = v_fmul32x4(v128, v128);
    v130 = v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v131 = v_fmuladd32x4(v_fmul32x4(v129, v128), v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v128);
    v132 = v126 & u128(0x100000001, 0x100000001);
    v133 = v_select32x4(v_eq32x4(v132, 0), v131, v130);
    v134 = v_select32x4(v_sub32x4(0, v132), v131, v130);
    v135 = *(uint128_t *)&local_1a8[96];
    v136 = v_fmul32x4(v135, *(uint128_u *)&local_1a8[64]);
    v137 = v_fmul32x4(v135, *(uint128_u *)&local_1a8[80]);
    v138 = v_shuffle32x4(v136, v136, 1, 0, 7, 7);
    v139 = v_fadd32x4(v137, v138);
    v140 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v138, v137), v139, 0, 4, 1, 5), v_shuffle32x4(v135, v139, 2, 1, 5, 7), 2, 1, 4, 6);
    v141 = v_fmul32x4(v140, *(uint128_u *)&local_1a8[32]);
    v142 = v_fmul32x4(v140, *(uint128_u *)&local_1a8[48]);
    v143 = v_shuffle32x4(v141, v141, 3, 2, 5, 7);
    v144 = v_fadd32x4(v143, v142);
    v145 = v_shuffle32x4(insert128(v140, (uint64_t)v144, 64, 64), v_fsub32x4(v143, v142), 0, 1, 6, 3);
    v146 = v_shuffle32x4(v145, v145, 0, 2, 7, 7);
    v147 = v_fmul32x4(v146, v_select32x4(v_eq32x4(v_sub32x4(v111, v121) & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v148 = v_fmul32x4(v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v118, v120), v146);
    v149 = v_shuffle32x4(v147, v147, 1, 0, 7, 7);
    v150 = v_fadd32x4(v149, v148);
    v151 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v149, v148), v150, 0, 4, 1, 5), v_shuffle32x4(v144, v150, 1, 1, 5, 5), 2, 1, 4, 6);
    v152 = v_fmul32x4(v151, v_select32x4(v_eq32x4(v_sub32x4(v126, v121) & u128(0x200000002, 0x200000002), 0), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v153 = v_fmul32x4(v151, v_select32x4(v_eq32x4(v126 & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v154 = v_shuffle32x4(v152, v152, 3, 2, 5, 7);
    v155 = v_shuffle32x4(insert128(v151, (uint64_t)v_fadd32x4(v154, v153), 64, 64), v_fsub32x4(v154, v153), 0, 1, 6, 3);
    v78 = v_shuffle32x4(v155, v155, 0, 2, 7, 7);
    v79 = as_f32((uint32_t)*(uint128_t *)&local_1a8[112]);
    v80 = as_f32((uint32_t)*(uint128_t *)&local_1a8[128]);
L_b17:
    v156 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
    if (!(0.0001f > as_f32((uint32_t)v158))) {
        if (!(v79 > 1e-12f)) {
            v80 = as_f32((uint32_t)v158);
        }
        v159 = as_f32(rsqrtss(as_u32(v80)));
        v160 = (uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(v80 * f32_fma(f32_fma(v80 * (v159 * v159), -0.5f, 0.5f), v159, v159));
    } else {
        v78 = *(uint128_t *)((void *)a1 + 192);
        v161 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
        v160 = 0;
        v158 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    }
    a1->f0xf4_32 = v160;
    v163 = rsqrtps(v158);
    *(uint128_t *)((void *)a1 + 192) = v78;
    *(uint128_t *)((void *)a1 + 176) = v_fcmp_olt32x4(0, v158) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v163, v163), v158), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v78);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)local_1a8;
    a1->f0xfc_8 = v4;
    return;
}

void sub_144b93a50(struct s_144b93a50_0 *a1, struct s_144b93a50_1 *a2)
{
    uint128_t v1, v2, v3, v4, v9, v11;
    struct s_144b93a50_32 *v5;
    float v6, v7, v8, v10;

    v1 = v_fmul32x4((uint128_t)*(uint64_u *)a2->f0x38_64, (uint128_t)a1->f0xb0_64);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
    if (!(as_f32((uint32_t)v3) > -1.0f)) {
        v4 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v3))) {
        v4 = 0;
    } else {
        v4 = acosf(v3);
    }
    v5 = (struct s_144b93a50_32 *)a1->f0x0_64;
    v6 = v5->f0x10_f32;
    v7 = f32_fma(v5->f0x14_f32 - v6, a2->f0x4c_f32, v6) * 0.017453292f;
    if (v7 >= 1e-6f) {
        v8 = as_f32((uint32_t)v4) / v7;
        v9 = ~insert128(v4, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    } else {
        v9 = (uint128_t)(uint32_t)-(int32_t)(v7 <= as_f32((uint32_t)v4)) & 0x3f800000;
    }
    v10 = a1->f0xf4_f32;
    if (a2->f0x50_8 != 0) {
        v11 = 0;
    } else {
        v11 = v5->f0x2c_32;
    }
    sub_1453e6220((void *)a1 + 68, insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= v10), 0, 32) & v9, v11, 1.0f, 1);
    return;
}

void sub_144b93b60(struct s_144b93b60_0 *a1, struct s_144b93b60_1 *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    uint32_t v2, v45;
    float v3, v18, v19, v62, v63, v64;
    struct s_144b93b60_32 *v15;
    uint64_t v46, v57, v61, v65;
    v256_t v47, v48, v49, v50, v51, v52;
    uint8_t v53, v55, v56;
    struct s_140f0f390_0 *v54;
    struct s_144f65500_0 *v58;
    struct s_144b93b60_34 *v59;
    struct s_144b93b60_35 *v60;
    uint32_t local_f0c;
    uint128_t local_f08;
    uint8_t local_ef8[37];
    uint8_t local_ec8[48];
    uint8_t local_e88[1296];
    uint8_t local_978[17];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    a1->f0xf8_32 = 0;
    if (__builtin_expect(!!(a2->f0x50_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + 40);
    }
    v2 = a1->f0xb4_32;
    v3 = a1->f0xb8_f32;
    local_f0c = a1->f0x44_32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f) & as_u128(atan2f((uint128_t)a1->f0xb0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2));
    if (!(v3 > -1.0f)) {
        v5 = 0xbfc90fdb;
    } else if (!(1.0f > v3)) {
        v5 = 0x3fc90fdb;
    } else {
        v5 = asinf(v3);
    }
    ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 96, v4, v1, 1.0f, 1,   &v6);
    ((void (*)(FD_ANYARGS))sub_14548ee10)((void *)a1 + 124, v5, v1, 1.0f, 1,   &v7);
    v8 = sinf(v6);
    v9 = cosf(v6);
    v10 = sinf(v7);
    v11 = cosf(v7);
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v8 ^ 0x80000000)), 0, 32);
    v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v11)), 0, 32), 0, 4, 2, 3), v10, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    *(uint128_t *)&a1->f0xb0_32 = v13;
    v14 = *(uint128_t *)a2->f0x38_64;
    v15 = (struct s_144b93b60_32 *)a1->f0x0_64;
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v15->f0x4_f32;
    v19 = f32_fma(v15->f0x8_f32 - v18, a2->f0x4c_f32, v18);
    v20 = (uint128_t)as_u32(v19 * 0.005555555f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint128_t)as_u32(v19 * 0.008726646f);
    v23 = v_fadd32x4((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v21);
    v24 = v_ftosi_rtz32x4(v23);
    v25 = v_sitof32x4(v24);
    v26 = v24 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v_select32x4(v_eq32x4(v26, 0), v30, v29);
    v32 = v_select32x4(v_sub32x4(0, v26), v30, v29);
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v16))), v33, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v_fneg32x4(v36), v16, v_fmul32x4(v35, v17));
    v38 = v_fadd32x4(v37, v37);
    v39 = *(uint128_t *)a2->f0x28_64;
    v40 = a1->f0xf0_32;
    local_f08 = v39;
    v41 = v_shuffle32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v35, v_shuffle32x4(v38, v38, 2, 0, 5, 7)))), v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_fneg32x4(v14))), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39), local_f08, 0, 1, 2, 7);
    *(uint8_t *)&local_978[16] = 8;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42), v41));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    sub_144f63ee0(local_e88);
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        memcpy(local_958, local_e88, 1296);
    } else {
        *(v256_u *)local_958 = *(v256_u *)local_e88;
        v45 = *(uint32_u *)&local_e88[36];
        *(uint64_u *)&local_958[32] = 256;
        if (v45 != 0) {
            v46 = (uint64_t)v45 << 2;
            if (v45 >= 257) {
                *(uint32_u *)&local_958[32] = v45;
            }
            memcpy(local_930, &local_e88[40], v46);
            *(uint32_u *)&local_958[36] = v45;
        }
        v47 = *(v256_u *)&local_e88[1096];
        v48 = *(v256_u *)&local_e88[1128];
        v49 = *(v256_u *)&local_e88[1064];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
        *(v256_u *)&local_930[1088] = v48;
        *(v256_u *)&local_930[1056] = v47;
        v50 = *(v256_u *)&local_e88[1184];
        v51 = *(v256_u *)&local_e88[1216];
        *(v256_u *)&local_930[1024] = v49;
        *(v256_u *)local_4b8 = v50;
        *(v256_u *)&local_4b8[32] = v51;
        v52 = *(v256_u *)&local_e88[1264];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
        *(v256_u *)&local_4b8[80] = v52;
    }
    *(uint8_t *)&local_e88[48] = 0;
    *(uint32_u *)&local_e88[44] = 0;
    *(ptr_u *)local_958 = local_4b8;
    *(ptr_u *)local_978 = (void *)&g_1466e19b0;
    *(uint64_u *)&local_e88[36] = 0x41200000;
    *(uint64_u *)&local_e88[64] = 0;
    *(uint64_u *)&local_e88[80] = 0;
    v53 = *(uint8_t *)&local_e88[88] & 0xc0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e88 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_e88[144] = 0;
    *(uint128_t *)&local_e88[96] = *(uint128_t *)a2->f0x28_64;
    *(uint128_t *)&local_e88[112] = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41), 0, 1, 2, 7);
    *(uint32_u *)&local_e88[128] = a2->f0x48_32;
    *(uint64_u *)&local_e88[72] = sub_140f0f390(a2->f0x8_64);
    v54 = (struct s_140f0f390_0 *)a2->f0x8_64;
    v55 = (uint8_t)sub_140f0f500(v54) | v53;
    *(uint64_u *)&local_e88[56] = a2->f0x18_64;
    v56 = (a2->f0x52_8 << 4) | ((a2->f0x51_8 << 2) | v55) | 0x20;
    *(uint8_t *)&local_e88[88] = v56;
    v57 = a2->f0x0_64;
    *(uint64_u *)&local_e88[16] = v57;
    *(uint64_u *)&local_e88[24] = v57;
    *(uint64_u *)&local_e88[8] = a2->f0x10_64;
    *(uint8_t *)&local_e88[47] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_142141d10)(v54, v56);
    *(uint8_t *)&local_e88[46] = 1;
    *(uint32_u *)&local_e88[32] = 1;
    *(ptr_u *)&local_4b8[376] = local_ef8;
    *(ptr_u *)local_ef8 = local_ec8;
    *(uint128_u *)&local_ef8[8] = 0;
    *(uint64_u *)&local_ef8[24] = 0x1ffffffff;
    *(uint32_u *)&local_ef8[32] = 0;
    *(uint8_t *)&local_ef8[36] = 0;
    v58 = *(ptr_u *)local_958;
    *(v256_u *)&local_ec8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_ec8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_ec8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_ec8[40] = 0xffff;
    sub_144f65500(v58, local_ec8, 1, 0);
    v59 = *(ptr_u *)local_958;
    v59->f0x10_64 = (uint64_t)local_ef8;
    *(uint32_u *)&local_328[568] = 256;
    v59->f0x1f_8 = (v59->f0x1f_8 & 0xfc) | 2;
    v60 = *(ptr_u *)local_958;
    v60->f0x8_64 = sub_1452b3730(256);
    v61 = sub_140fef080(local_978, local_e88);
    if (*(uint64_u *)&local_4b8[376] != (uint64_t)local_ef8) {
        v62 = as_f32(local_f0c);
        v63 = 1.0f;
    } else {
        v62 = as_f32(local_f0c);
        if (*(uint16_u *)&local_ef8[30] == 0) {
            v63 = 1.0f;
        } else {
            v63 = *(float_u *)(*(uint64_u *)local_ef8 + 44);
        }
    }
    if ((uint8_t)v61 != 0) {
        if (v62 > 1e-6f) {
            v63 = f32_fma(f32_min_x86(1.0f, v62), v63 + -1.0f, 1.0f);
        }
        v64 = a1->f0xf0_f32;
        a1->f0xf8_f32 = f32_max_x86(v64 * v63, *(float_u *)(a1->f0x0_64 + 12)) - v64;
    }
    sub_144e510e0(local_ef8);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v65 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v65 && v65 != 0), 0)) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}

void sub_144b94390(struct s_144b94390_0 *a1, uint8_t a2, void *a3)
{
    float v1;
    void *v2;
    uint128_t v3, v5, v6;
    uint8_t v4;

    v1 = a1->f0xf8_f32;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = (uint32_t)v_fcmp_olt32x4(insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v1)), 0, 32), 0x358637bd) | (uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v1));
    if ((a2 & 1) != 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(v2 + ((uint64_t)((uint32_t)v4 & 1) << 3) + 24);
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 40, v1, v5, *(uint32_u *)(v2 + ((uint64_t)((uint32_t)v4 & 1) << 3) + 28), 1,   &v6);
    *(float_u *)a3 = f32_min_x86(*(float_u *)a3, as_f32((uint32_t)v6) + a1->f0xf0_f32);
    return;
}

uint64_t sub_144b94420(void *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v6, v12;
    uint32_t v13;

    v1 = *(uint128_t *)(a1 + 48);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v8 = v_shuffle32x4(0, *(uint128_u *)(a1 + 16), 4, 5, 6, 3);
    v9 = v_shuffle32x4(0, *(uint128_u *)(a1 + 32), 4, 5, 6, 3);
    v10 = v_shuffle32x4(v7, v7, 0, 1, 2, 7);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0) {
        v12 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v13 = movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000))), 31));
        v12 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) != 0);
    }
    v14 = v_shuffle32x4(v_fsub32x4(v3, v7), v_sub16x8(v3, v7), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v2), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v16, v9), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    return v12;
}

void sub_144b94610(void *a1, struct s_144b94610_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v6;

    v1 = *(uint128_t *)(a1 + 48);
    v2 = a2->f0x0_32;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = ((uint128_t)v6 << 64) | v6;
    v8 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), v7, 0, 1, 2, 4);
    v9 = a2->f0x4_32;
    v10 = a2->f0x8_32;
    v11 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(a1 + 32), 4, 5, 6, 3), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(a1 + 16), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a1, v8)));
    v12 = v_shuffle32x4(v11, v7, 0, 1, 2, 4);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v4));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    return;
}
