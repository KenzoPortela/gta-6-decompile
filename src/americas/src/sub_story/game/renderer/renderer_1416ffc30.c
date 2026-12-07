#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ffc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"

void sub_1416ffc30(struct s_1416ffc30_0 *a1, struct s_1416ffc30_1 *a2, struct s_1416ffc30_2 *a3, uint32_t a4)
{
    struct s_141700820_0 *v1;
    uint32_t v2, v3, v12, v13, v56, v95, v97, v154, v155;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v25, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v99, v100, v102, v103, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153;
    void *v22, *v24, *v26, *v29, *v105, *v111;
    float v41, v106, v108;
    uint64_t v96;
    uint8_t v98, v101;
    struct s_1416ffc30_32 *v104;
    bool v107, v109;
    v256_t v110;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_141700820_0 *)sub_144f48560(a2);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
            v2 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x34c53e77);
            if (*(uint8_t *)local_158 == 0) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)&local_158[4];
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x9e0fb7af);
            if (*(uint8_t *)local_158 == 0) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)&local_158[4];
            }
            if (v2 != -1) {
                if (v3 != -1) {
                    v4 = *(uint128_t *)((void *)a3 + 96);
                    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                    v8 = rsqrtps(v7);
                    sub_141700820(v1, local_158, v2, __noarg);
                    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)));
                    v10 = v_fadd32x4(v9, *(uint128_u *)local_158);
                    sub_141700820(v1, local_158, v3, __noarg);
                    v11 = v_fsub32x4(*(uint128_t *)local_158, v9);
                    if ((uint8_t)sub_145304dc0(a3, a4, 15) != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0) {
                            v12 = 0xffffffff;
                        } else {
                            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0x3ec3bb37);
                            if (*(uint8_t *)local_158 == 0) {
                                v12 = 0xffffffff;
                            } else {
                                v12 = *(uint32_u *)&local_158[4];
                            }
                        }
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
                            sub_14006e840(VCALL(a2, 21)(a2), local_158, 0xafce3373);
                            if (*(uint8_t *)local_158 == 0) {
                                v13 = 0xffffffff;
                            } else {
                                v13 = *(uint32_u *)&local_158[4];
                            }
                            if (((v13 == -1) | (v12 == -1)) == 0) {
                                sub_141700820(v1, local_158, v12, __noarg);
                                sub_141700820(v1, &local_f8, v13, __noarg);
                                v14 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                                v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v_fadd32x4(*(uint128_t *)local_158, local_f8));
                            }
                        }
                    }
                    v15 = v_fsub32x4(v10, v11);
                    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = rsqrtps(v18);
                    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
                    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32);
                    v22 = (void *)a2 + 112;
                    v23 = *(uint128_t *)v22;
                    *(uint128_t *)&local_158[32] = insert128(v21, as_u32(as_f32((uint32_t)v21) * 0.5f), 0, 32);
                    local_108 = v23;
                    sub_144dc3790(&local_108, local_158);
                    *(uint128_t *)&local_158[48] = v11;
                    v24 = (void *)a2 + 80;
                    v25 = *(uint128_t *)v24;
                    v26 = (void *)a2 + 96;
                    v27 = *(uint128_t *)v26;
                    *(uint128_t *)&local_158[64] = v10;
                    v28 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                    v29 = (void *)a2 + 64;
                    v30 = *(uint128_t *)v29;
                    v31 = v_fmuladd32x4(v_fadd32x4(v11, v10), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v_fneg32x4(*(uint128_u *)local_158));
                    v32 = v_fmul32x4(v20, v15);
                    v33 = v_shuffle32x4(v_fmul32x4(v25, v32), 0, 0, 1, 2, 7);
                    v34 = v_shuffle32x4(v_fmul32x4(v30, v32), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v27, v32), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v33, 0, 2, 4, 6), v_shuffle32x4(v35, v33, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
                    *(uint128_t *)&local_158[16] = v_fmul32x4(v27, v31);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
                    v39 = v_shuffle32x4(v_fmul32x4(v38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) + -1.0f;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41)) {
                        v38 = u128(0x3f800000, 0x0);
                        v42 = 0x3f80000000000000;
                    } else {
                        v43 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                        v44 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                        v45 = v_fmuladd32x4(v44, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v43, 0x3f800000));
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                        v51 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v43));
                        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                        v55 = rsqrtps(v54);
                        v42 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
                    }
                    v56 = a2->f0x9c_32;
                    v57 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = rsqrtps(v59);
                    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v38);
                    v62 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                    v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                    v64 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v62, v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = rsqrtps(v67);
                    v69 = (uint32_t)v61;
                    v70 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
                    v71 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v63, v_shuffle32x4(v70, v70, 2, 0, 5, 7)));
                    v72 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
                    v73 = rcpps(v72);
                    v74 = v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73));
                    v75 = (uint32_t)v71;
                    v76 = v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v77 = rsqrtps(v76);
                    v78 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v79 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v78), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v78));
                    v80 = v_select32x4(v79, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76), v61, 1, 3), v_shuffle64x2(v61, v70, 1, 2), 2, 0, 6, 4), v_fmul32x4(v74, v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
                    v81 = v_select32x4(v79, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v70, 1, 3), v70, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74));
                    v82 = rcpps(v80);
                    v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v81);
                    v84 = rcpps(v83);
                    v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v86 = v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83);
                    v87 = v_fmul32x4(v86, v86);
                    v88 = v_fmul32x4(v87, v87);
                    v89 = v_shuffle32x4(v_fmul32x4(v31, v30), 0, 0, 1, 2, 7);
                    v90 = v_fmuladd32x4(v_fmul32x4(v86, v_fmul32x4(v88, v88)), v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v87), v_fmuladd32x4(v87, v_fmuladd32x4(v87, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v83 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v85, v86)));
                    v91 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v92 = v_shuffle32x4(v_fmul32x4(v31, v25), 0, 0, 1, 2, 7);
                    v93 = v_shuffle32x4(0, *(uint128_u *)&local_158[16], 4, 5, 6, 3);
                    v94 = v_select32x4(v_fcmp_oeq32x4(v80, v91), v_select32x4(v_fcmp_olt32x4(0, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v80, v91), v_fadd32x4(v90, v_select32x4(v_fcmp_olt32x4(v81, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v90));
                    v95 = *(uint128_u *)&local_158[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                    v96 = sub_144e6ea40(v56);
                    if (v96 == 0) {
                        v97 = v56;
                        v98 = 0;
                    } else {
                        v98 = (uint8_t)sub_140066b50(sub_144e6e9f0(v96), 0x347c31e3a);
                        v97 = a2->f0x9c_32;
                    }
                    v99 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v89, v92, 0, 2, 4, 6), v_shuffle32x4(v89, v92, 1, 3, 5, 7));
                    if ((uint8_t)sub_145478b00(v97) == 0) {
                        v101 = 0;
                    } else {
                        v101 = v98 | ((uint8_t)sub_14073c470(a3->f0x20_64, a3->f0xfa_8) ^ 1);
                    }
                    v102 = v_fadd32x4(v_shuffle32x4(v100, v99, 0, 2, 4, 6), v_shuffle32x4(v100, v99, 1, 3, 5, 7));
                    v103 = v_shuffle32x4(v_select32x4(v79, v94, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v72)), v94, 4, 1, 2, 3);
                    v104 = (struct s_1416ffc30_32 *)sub_144dd7540(v97);
                    if (v104 != NULL) {
                        v105 = (void *)v104 + 1984;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v105)) & 7) == 0) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v104 + 2000))) & 7) == 0) {
                                v106 = v104->f0x7e0_f32;
                                v107 = f32_unordered(v106, 0.0f);
                                if (!f32_lessgreater(v106, 0.0f) && !v107) {
                                    v108 = v104->f0x7e4_f32;
                                    v109 = f32_unordered(v108, 0.0f);
                                    if (!f32_lessgreater(v108, 0.0f) && !v109) goto L_b27;
                                }
                            }
                        }
                        *(uint128_t *)&local_158[16] = v103;
                        if ((uint8_t)sub_145478b00(v97) != 0) {
                            v110 = *(v256_u *)((void *)v104 + 2000);
                            *(v256_u *)a1 = *(v256_u *)v105;
                            v111 = (void *)a1 + 16;
                            *(v256_u *)v111 = v110;
                            v112 = v_shuffle32x4(0, *(uint128_u *)v111, 4, 5, 6, 3);
                            v113 = *(uint128_t *)a1;
                            v114 = v_fmul32x4(v112, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                            v115 = (v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v116 = v_ftosi_rtz32x4(v_fadd32x4(v114, v115));
                            v117 = v_sitof32x4(v116);
                            v118 = v_fmuladd32x4(v117, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v112));
                            v119 = v_fmul32x4(v118, v118);
                            v120 = v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v121 = v_fmuladd32x4(v_fmul32x4(v119, v118), v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v118);
                            v122 = v116 & u128(0x100000001, 0x100000001);
                            v123 = v_select32x4(v_eq32x4(v122, 0), v121, v120);
                            v124 = v_select32x4(v_sub32x4(0, v122), v121, v120);
                            v125 = *(uint128_t *)v22;
                            v126 = v_select32x4(v_eq32x4(v116 & u128(0x200000002, 0x200000002), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v127 = v_select32x4(v_eq32x4(v_sub32x4(v116, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v128 = (uint32_t)v126;
                            v129 = (uint32_t)v127;
                            v130 = *(uint128_t *)v24;
                            v131 = a1->f0x20_32;
                            v132 = *(uint128_t *)v26;
                            v133 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v126 ^ u128(0x8000000080000000, 0x8000000080000000), v127, 2, 6, 3, 7), 0, 0, 1, 2, 7)), v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v126, v127, 1, 1, 5, 4), v_shuffle32x4(v129, v129, 0, 0, 0, 0)), v_shuffle32x4(v127, v126, 2, 6, 3, 7)));
                            v134 = *(uint128_t *)v29;
                            v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v136 = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v125);
                            v137 = v_fmuladd32x4(v133, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v113);
                            v138 = v_fsub32x4(*(uint128_t *)&local_158[64], v136);
                            v139 = v_shuffle32x4(v_fmul32x4(v138, v134), 0, 0, 1, 2, 7);
                            v140 = v_shuffle32x4(v_fmul32x4(v138, v130), 0, 0, 1, 2, 7);
                            v141 = v_shuffle32x4(v_fmul32x4(v138, v132), 0, 0, 1, 2, 7);
                            v142 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
                            v143 = v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7));
                            v144 = v_fadd32x4(v_shuffle32x4(v143, v142, 0, 2, 4, 6), v_shuffle32x4(v143, v142, 1, 3, 5, 7));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v144, u128(0xbf000000bf000000, 0xbf000000bf000000)), v137) & v_fcmp_ole32x4(v137, v_fadd32x4(v144, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
                                v145 = v_fsub32x4(*(uint128_t *)&local_158[48], v136);
                                v146 = v_shuffle32x4(v_fmul32x4(v145, v134), 0, 0, 1, 2, 7);
                                v147 = v_shuffle32x4(v_fmul32x4(v145, v132), 0, 0, 1, 2, 7);
                                v148 = v_shuffle32x4(v_fmul32x4(v145, v130), 0, 0, 1, 2, 7);
                                v149 = v_fadd32x4(v_shuffle32x4(v147, v148, 0, 2, 4, 6), v_shuffle32x4(v147, v148, 1, 3, 5, 7));
                                v150 = v_fadd32x4(v_shuffle32x4(v146, v148, 0, 2, 4, 6), v_shuffle32x4(v146, v148, 1, 3, 5, 7));
                                v151 = *(uint128_u *)&a1->f0x20_32;
                                v152 = v_fadd32x4(v_shuffle32x4(v150, v149, 0, 2, 4, 6), v_shuffle32x4(v150, v149, 1, 3, 5, 7));
                                v153 = v_fmuladd32x4(v_shuffle32x4(v151, v151, 1, 1, 1, 1), v133, v113);
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v152), v153) & v_fcmp_ole32x4(v153, v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v152))) & 7) == 0) {
                                    return;
                                }
                            }
                        }
                        v103 = *(uint128_t *)&local_158[16];
                        *(v256_u *)((void *)v104 + 2000) = v256(0, 0, 0, 0);
                        *(v256_u *)v105 = v256(0, 0, 0, 0);
                    L_b27:
                        if (v101 != 0) {
                            v154 = *(uint128_t *)&local_158[32];
                            *(uint128_t *)v105 = v102;
                            *(uint128_t *)((void *)v104 + 2000) = v103;
                            v104->f0x7e0_32 = v154;
                            v104->f0x7e4_32 = v95;
                        }
                    }
                    v155 = *(uint128_t *)&local_158[32];
                    *(uint128_t *)a1 = v102;
                    *(uint128_t *)((void *)a1 + 16) = v103;
                    a1->f0x20_32 = v155;
                    a1->f0x24_32 = v95;
                    return;
                }
            }
        }
    }
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}
