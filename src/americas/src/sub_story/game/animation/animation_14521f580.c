#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521f580.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"
#include "americas/src/sub_story/game/animation/animation_14521ff00.h"

void sub_14521f580(struct s_14521f580_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v14, v20;
    struct s_14521f580_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v99, v102, v106, v108, v109,
        v110, v111, v112, v115, v116, v118, v120;
    struct s_144da5a50_0 *v13;
    float v94, v96, v98, v100, v101, v103, v104, v105, v107, v114, v117, v119, v121;
    uint8_t v113;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (void *)a1 + 3072;
    v2 = sub_144f53320(v1, 0);
    v3 = (struct s_14521f580_32 *)sub_14521fe90(v1, 0);
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_32;
    v6 = v3->f0x18_32;
    v7 = v3->f0x20_32;
    v8 = v3->f0x24_32;
    v9 = v3->f0x28_32;
    v10 = v3->f0x30_32;
    v11 = v3->f0x34_32;
    v12 = v3->f0x38_32;
    v13 = *(ptr_u *)a2;
    v14 = sub_144e2c200(v13, (uint32_t)v2);
    sub_14521ff00(v13, (uint32_t)v14, local_118);
    v15 = *(uint128_t *)local_118;
    v16 = *(uint128_t *)&local_118[16];
    v17 = *(uint128_t *)&local_118[32];
    v18 = v_fmuladd32x4(v17, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v19 = v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v15)));
    local_168 = v_fmuladd32x4(v17, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_118[48])));
    v20 = sub_14521fe80(v1);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19);
    v26 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v28 = (uint32_t)v25;
    v29 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v26, v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
    v35 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v27));
    v36 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
    v37 = rcpps(v36);
    local_128 = v36;
    local_158 = u128(0x8000000080000000, 0x8000000080000000);
    v38 = v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37));
    v39 = (uint32_t)v35;
    v40 = v_fmuladd32x4(v_fneg32x4(v34), v34, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v43 = v_fcmp_ugt32x4(v_fadd32x4(v42, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v42, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v44 = v_select32x4(v43, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v35, v34, 1, 3), v34, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0)));
    v45 = v_select32x4(v43, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40), v25, 1, 3), v_shuffle64x2(v25, v34, 1, 2), 2, 0, 6, 4), v_fmul32x4(v38, v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    local_138 = v43;
    v46 = rcpps(v45);
    local_148 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v44);
    v48 = rcpps(v47);
    v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v50, v49 & ((v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v54 = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
    v55 = v_select32x4(v_fcmp_oeq32x4(v54, v45), v_select32x4(v_fcmp_olt32x4(0, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v45, v54), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53));
    v56 = *(uint128_t *)(v20 + 32);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    v62 = *(uint128_t *)(v20 + 16);
    v63 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
    v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
    v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = (uint32_t)v61;
    v71 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    v72 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v64, v_shuffle32x4(v71, v71, 2, 0, 5, 7)));
    v73 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
    v74 = rcpps(v73);
    v75 = v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74));
    v76 = (uint32_t)v72;
    v77 = v_fmuladd32x4(v_fneg32x4(v71), v71, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v78 = rsqrtps(v77);
    v79 = v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v80 = v_fcmp_ugt32x4(v_fadd32x4(v79, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v79, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v81 = v_select32x4(v80, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v61, 1, 3), v_shuffle64x2(v61, v71, 1, 2), 2, 0, 6, 4), v_fmul32x4(v75, v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
    v82 = v_select32x4(v80, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v71, 1, 3), v71, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
    v83 = local_158;
    v84 = rcpps(v81);
    v85 = v_fmul32x4(v82, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
    v86 = rcpps(v85);
    v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmul32x4(v89, v89);
    v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v87 & ((v83 & v85) | local_148), v88)));
    v92 = v81 ^ v83;
    v93 = v_select32x4(v_fcmp_oeq32x4(v81, v92), v_select32x4(v_fcmp_olt32x4(0, v82), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v81, v92), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v82, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91));
    v94 = as_f32((uint32_t)v93) - as_f32((uint32_t)v55);
    v95 = v_fsub32x4(v_select32x4(v80, v93, v_shuffle32x4(v_fmul32x4(v73, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3)), v_select32x4(local_138, v55, v_shuffle32x4(v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), local_128), 0, 0, 1, 6, 3)));
    v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v94), 0x40490fdb, 0xc0490fdb));
    v97 = fmodf(v96 + v94, 6.2831855f);
    v98 = as_f32((uint32_t)v97) - v96;
    v99 = insert128(v97, as_u32(v98 * 57.295776f), 0, 32);
    v100 = as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3));
    v101 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), 0x40490fdb, 0xc0490fdb));
    v102 = fmodf(v101 + v100, 6.2831855f);
    v103 = as_f32((uint32_t)v102) - v101;
    v104 = as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2));
    v105 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v104), 0x40490fdb, 0xc0490fdb));
    v106 = fmodf(v105 + v104, 6.2831855f);
    if (__builtin_expect(!!(!(-3.1415927f >= v103)), 1)) {
        v107 = as_f32((uint32_t)v106) - v105;
        if (__builtin_expect(!!(!(-3.1415927f >= v107) && !(-3.1415927f >= v98)), 1)) {
            v108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v99, insert128(v102, as_u32((v103 + as_f32((uint32_t)sub_14513a1a0(a1->f0x12ac_32))) * 57.295776f), 0, 32), 0, 4, 2, 3), insert128(v106, as_u32(v107 * 57.295776f), 0, 32), 0, 1, 4, 3), v99, 0, 1, 2, 4);
            v109 = v_fsub32x4(local_168, *(uint128_u *)(v20 + 48)) & local_178;
            goto L_b4;
        }
    }
    v110 = insert128(v97, (uint32_t)-(int32_t)!(v98 <= -3.1415927f), 0, 32);
    v111 = sub_14513a1a0(a1->f0x12ac_32);
    v112 = v_fcmp_ole32x4(0, v_shuffle32x4(v95, v95, 1, 2, 6, 7));
    v113 = movemask64x2(v_shuffle32x4(v112, v112, 0, 0, 5, 5));
    if ((v113 & 1) != 0) {
        v114 = 3.1415927f;
    } else {
        v114 = -3.1415927f;
    }
    v115 = v_select32x4(v110, v99, 0x43340000);
    v116 = fmodf(v114 + v100, 6.2831855f);
    v117 = as_f32((uint32_t)v116) - v114;
    v118 = insert128(0x42652ee0, as_u32(57.295776f * (as_f32((uint32_t)v_select32x4(insert128(v116, (uint32_t)-(int32_t)(v117 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v116, as_u32(v117), 0, 32))) + as_f32((uint32_t)v111))), 0, 32);
    if ((v113 & 2) != 0) {
        v119 = 3.1415927f;
    } else {
        v119 = -3.1415927f;
    }
    v120 = fmodf(v119 + v104, 6.2831855f);
    v121 = as_f32((uint32_t)v120) - v119;
    v109 = v_fsub32x4(local_168, *(uint128_u *)(v20 + 48)) & local_178;
    v108 = v_shuffle32x4(insert128(v_shuffle32x4(v115, v118, 0, 4, -1, -1), (uint64_t)v_select32x4(insert128(v120, (uint32_t)-(int32_t)(v121 <= -3.1415927f), 0, 32), 0x43340000, insert128(0x42652ee0, as_u32(57.295776f * v121), 0, 32)), 64, 64), v115, 0, 1, 2, 4);
L_b4:
    *(uint128_t *)a3 = v109;
    *(uint128_t *)a4 = v108;
    return;
}

void *sub_14521fe80(void *a1)
{
    return a1 + 1072;
}
