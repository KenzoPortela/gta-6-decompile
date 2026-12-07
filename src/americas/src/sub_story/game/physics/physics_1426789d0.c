#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426789d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ae920.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/renderer/renderer_144f325c0.h"
#include "americas/src/sub_story/game/physics/physics_1455b0c20.h"
#include "americas/src/sub_story/game/physics/physics_1455b0ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1426789d0(struct s_1426789d0_0 *a1, struct s_144f32c80_1 *a2)
{
    uint128_t xmm13;
    uint64_t v1, v2, v7, v8, v10, v60, v61, v76, v141, v143, v144, v145, v146, v148, v150, v151;
    uint128_t v3, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v54, v55, v56,
        v57, v59, v62, v63, v64, v65, v66, v67, v68, v71, v72, v73, v74, v80, v81, v82, v83, v84, v85,
        v86, v87, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v105, v106, v107, v108,
        v110, v111, v112, v113, v114, v115, v116, v117, v120, v121, v122, v123, v125, v126, v127, v128,
        v129, v130, v131, v132, v135, v136, v137, v138, v142, v149;
    uint8_t v4, v78;
    int32_t v9, v26, v42, v58, v77, v94, v109, v124;
    uint32_t v11, v27, v43, v75, v139, v140, v147;
    float v12, v21, v36, v37, v52, v53, v69, v70, v88, v89, v103, v104, v118, v119, v133, v134;
    void *v79;
    uint8_t local_198[32];
    uint8_t local_178[132];

    *(uint128_t *)a1 = 0;
    a1->f0x90_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x240_32 = 0;
    a1->f0x2a0_32 = 0;
    v1 = sub_144f32c80(a1, a2);
    *(uint32_u *)&local_178[128] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint32_t)v1;
    v3 = 0xbf80000000000000;
    v4 = 0;
    for (;;) {
        v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v7 = (uint32_t)v2;
        v8 = (int64_t)(int32_t)v2 << 4;
        v9 = *(uint32_u *)(g_1462083b0 + v8);
        v10 = (v7 << 4) + (uint64_t)a2;
        if (v9 < 0 || ((uint32_t)v4 >> ((uint32_t)v9 & 7)) & 1) {
            v11 = 0xffffffff;
            v12 = -2.0f;
        } else {
            v13 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v9 << 4)), *(uint128_u *)v10);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v3), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v12 > -2.0f), 0)) {
                    v7 = v9;
                } else {
                    v21 = v12 + 2.0f;
                    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) || (v22 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7), v23 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7)), v24 = v_fmuladd32x4(v23, v6, v_fmul32x4(v5, v22)), v25 = v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v22)), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v25, 0) & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v24, 0) & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0)), 1)) {
                        v12 = -2.0f;
                        v18 = xmm13;
                    } else {
                        v7 = v9;
                    }
                }
                xmm13 = v18;
                v11 = 0xffffffff;
            } else {
                v11 = v9;
                v12 = -2.0f;
            }
        }
        v26 = *(uint32_u *)(g_1462083b4 + v8);
        if (v26 < 0) {
            v27 = v7;
        } else if (((uint32_t)v4 >> ((uint32_t)v26 & 7)) & 1) {
            v27 = v7;
        } else {
            v28 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v26 << 4)), *(uint128_u *)v10);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v28, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                v34 = v_shuffle32x4(v_fmul32x4(v33, v3), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v36 > v12)), 1)) {
                    v37 = v36 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) {
                        v38 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v39 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v40 = v_fmuladd32x4(v39, v6, v_fmul32x4(v5, v38));
                        v41 = v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v38));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v41, 0) & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v40, 0) & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v27 = v7;
                        } else {
                            v12 = v36;
                            xmm13 = v33;
                            v27 = v26;
                        }
                    } else {
                        v27 = v7;
                    }
                } else {
                    v12 = v36;
                    xmm13 = v33;
                    v27 = v26;
                }
            } else {
                v11 = v26;
                v27 = v7;
            }
        }
        v42 = *(uint32_u *)(g_1462083b8 + v8);
        if (__builtin_expect(!!(v42 < 0), 1)) {
            v43 = v27;
        } else if (((uint32_t)v4 >> ((uint32_t)v42 & 7)) & 1) {
            v43 = v27;
        } else {
            v44 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v42 << 4)), *(uint128_u *)v10);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v49 = v_fcmp_olt32x4(0, v47) & v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
                v50 = v_shuffle32x4(v_fmul32x4(v49, v3), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                if (!(v52 > v12)) {
                    v53 = v52 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53)) {
                        v54 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v55 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v56 = v_fmuladd32x4(v55, v6, v_fmul32x4(v5, v54));
                        v57 = v_fmuladd32x4(v55, v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v54));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v57, 0) & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v56, 0) & ((v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v43 = v27;
                        } else {
                            v12 = v52;
                            xmm13 = v49;
                            v43 = v42;
                        }
                    } else {
                        v43 = v27;
                    }
                } else {
                    v12 = v52;
                    xmm13 = v49;
                    v43 = v42;
                }
            } else {
                v11 = v42;
                v43 = v27;
            }
        }
        v58 = *(uint32_u *)(g_1462083bc + v8);
        if (v58 >= 0 && !(((uint32_t)v4 >> ((uint32_t)v58 & 7)) & 1)) {
            v59 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v58 << 4)), *(uint128_u *)v10);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v59, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v59, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0), 0)) {
                v60 = (uint32_t)v58;
                v61 = v58;
                v11 = v58;
                goto L_b21;
            }
            v62 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65));
            v67 = v_shuffle32x4(v_fmul32x4(v66, v3), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v69 > v12)), 1)) {
                v70 = v69 - v12;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)) {
                    v71 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v72 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v73 = v_fmuladd32x4(v72, v6, v_fmul32x4(v5, v71));
                    v74 = v_fmuladd32x4(v72, v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 4, 7), v71));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v74, 0) & ((v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v73, 0) & ((v73 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v12 = v69;
                        xmm13 = v66;
                        v43 = v58;
                    }
                }
            } else {
                v12 = v69;
                xmm13 = v66;
                v43 = v58;
            }
        }
        if (__builtin_expect(!!((int32_t)v11 < 0), 1)) {
            v11 = 0xffffffff;
            v75 = v43;
            v3 = xmm13;
            goto L_b74;
        }
        v60 = v11;
        v61 = v60;
    L_b21:
        v76 = v61 << 4;
        v77 = *(uint32_u *)(g_1462083b0 + v76);
        v78 = v4 | (uint8_t)(((uint32_t)v4 >> ((uint32_t)v2 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v60 & 7)) : 0);
        v79 = (void *)a2 + v76;
        if (__builtin_expect(!!(v77 >= 0 && !(((uint32_t)v78 >> ((uint32_t)v77 & 7)) & 1)), 0)) {
            v80 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v77 << 4)), *(uint128_u *)v79);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v80, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v80, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 1)) {
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                v86 = v_shuffle32x4(v_fmul32x4(v85, v3), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v88 > v12)), 0)) {
                    v89 = v88 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89)) {
                        v90 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v91 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v92 = v_fmuladd32x4(v91, v6, v_fmul32x4(v5, v90));
                        v93 = v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), v90));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v92, 0) & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v12 = v88;
                            xmm13 = v85;
                            v43 = v77;
                        }
                    }
                } else {
                    v12 = v88;
                    xmm13 = v85;
                    v43 = v77;
                }
            }
        }
        v94 = *(uint32_u *)(g_1462083b4 + v76);
        if (v94 >= 0 && !(((uint32_t)v78 >> ((uint32_t)v94 & 7)) & 1)) {
            v95 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v94 << 4)), *(uint128_u *)v79);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v95, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
                v101 = v_shuffle32x4(v_fmul32x4(v100, v3), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                if (!(v103 > v12)) {
                    v104 = v103 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104)) {
                        v105 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v106 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v107 = v_fmuladd32x4(v106, v6, v_fmul32x4(v5, v105));
                        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 4, 7), v105));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v108, 0) & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v107, 0) & ((v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v12 = v103;
                            xmm13 = v100;
                            v43 = v94;
                        }
                    }
                } else {
                    v12 = v103;
                    xmm13 = v100;
                    v43 = v94;
                }
            }
        }
        v109 = *(uint32_u *)(g_1462083b8 + v76);
        if (v109 >= 0 && !(((uint32_t)v78 >> ((uint32_t)v109 & 7)) & 1)) {
            v110 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v109 << 4)), *(uint128_u *)v79);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v110, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v110, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = rsqrtps(v113);
                v115 = v_fcmp_olt32x4(0, v113) & v_fmul32x4(v110, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114));
                v116 = v_shuffle32x4(v_fmul32x4(v115, v3), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7)));
                if (!(v118 > v12)) {
                    v119 = v118 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119)) {
                        v120 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v121 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v122 = v_fmuladd32x4(v121, v6, v_fmul32x4(v5, v120));
                        v123 = v_fmuladd32x4(v121, v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 1, 2, 4, 7), v120));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v123, 0) & ((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v122, 0) & ((v122 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v12 = v118;
                            xmm13 = v115;
                            v43 = v109;
                        }
                    }
                } else {
                    v12 = v118;
                    xmm13 = v115;
                    v43 = v109;
                }
            }
        }
        v124 = *(uint32_u *)(g_1462083bc + v76);
        if (v124 < 0) {
            v4 = v78;
            v75 = v43;
            v3 = xmm13;
        } else if (((uint32_t)v78 >> ((uint32_t)v124 & 7)) & 1) {
            v4 = v78;
            v75 = v43;
            v3 = xmm13;
        } else {
            v125 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v124 << 4)), *(uint128_u *)v79);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v125, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v125, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = rsqrtps(v128);
                v130 = v_fcmp_olt32x4(0, v128) & v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
                v131 = v_shuffle32x4(v_fmul32x4(v130, v3), 0, 0, 1, 2, 7);
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)));
                if (!(v133 > v12)) {
                    v134 = v133 - v12;
                    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v134) ^ 0x80000000), v134))), 1)) {
                        v4 = v78;
                        v75 = v43;
                        v3 = xmm13;
                    } else {
                        v135 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v136 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v137 = v_fmuladd32x4(v136, v6, v_fmul32x4(v5, v135));
                        v138 = v_fmuladd32x4(v136, v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 2, 4, 7), v135));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v138, 0) & ((v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v137, 0) & ((v137 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v4 = v78;
                            v75 = v43;
                            v3 = xmm13;
                        } else {
                            v75 = v124;
                            v12 = v133;
                            v3 = v130;
                            v4 = v78;
                        }
                    }
                } else {
                    v75 = v124;
                    v12 = v133;
                    v3 = v130;
                    v4 = v78;
                }
            } else {
                v4 = v78;
                v75 = v43;
                v3 = xmm13;
            }
        }
    L_b74:
        if (v11 != (uint32_t)v1) {
            if (v75 == (uint32_t)v2) break;
            goto continue_1426795b6;
        }
    L_b82:
        v139 = *(uint32_u *)&local_178[128];
        if ((int32_t)v139 <= 2) break;
        v140 = v139 - 1;
        v141 = (uint64_t)local_198 + ((uint64_t)v140 << 4) + 32;
        if (!(*(float_u *)local_178 > *(float_u *)v141)) {
            v142 = *(uint128_t *)v141;
            *(uint32_u *)&local_178[128] = v140;
            v143 = (uint64_t)v140 + 1;
            do {
                v144 = v141 - 16;
                v143 = v143 - 1;
                *(uint128_t *)v141 = *(uint128_t *)v144;
                v141 = v144;
            } while (v143 > 1);
            *(uint32_u *)&local_178[128] = *(uint32_u *)&local_178[128] + 1;
            *(uint128_t *)local_178 = v142;
        } else {
            v145 = (uint64_t)(v139 >> 1) << 4;
            v146 = 0;
            v147 = 0xffffffff;
            do {
                v148 = (uint64_t)local_198 + v146 + 32;
                v149 = *(uint128_t *)v148;
                v150 = (uint64_t)local_198 + ((uint64_t)(*(uint32_u *)&local_178[128] + v147) << 4) + 32;
                *(uint128_t *)v148 = *(uint128_t *)v150;
                v146 = v146 + 16;
                *(uint128_t *)v150 = v149;
                v147 = v147 - 1;
            } while (v145 != v146);
        }
        sub_1400ae920(a1, local_178);
        return;
    continue_1426795b6:
        v151 = *(int32_u *)&local_178[128] - (uint64_t)(v12 == 1.0f);
        v2 = v75;
        *(uint32_u *)&local_178[128] = v151 + 1;
        *(uint128_t *)(local_198 + (v151 << 4) + 32) = *(uint128_t *)((void *)a2 + (v2 << 4));
        if (v75 == (uint32_t)v1) goto L_b82;
        v4 = v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v75 & 7));
        xmm13 = v3;
    }
    *(uint128_t *)a1 = 0;
    a1->f0x90_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x180_32 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x240_32 = 0;
    a1->f0x2a0_32 = 0;
    return;
}

int8_t sub_142679860(struct s_142679860_0 *a1, struct s_142679860_1 *a2)
{
    uint128_t xmm13;
    int32_t v1, v10, v27, v43, v59, v78, v95, v110, v125, v154, v174;
    uint64_t v2, v3, v8, v9, v11, v61, v62, v77, v80, v142, v144, v145, v147, v148, v149, v151, v153,
        v156, v158, v160, v177;
    uint128_t v4, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57,
        v58, v60, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v81, v82, v83, v84, v85, v86,
        v87, v88, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v106, v107, v108, v109,
        v111, v112, v113, v114, v115, v116, v117, v118, v121, v122, v123, v124, v126, v127, v128, v129,
        v130, v131, v132, v133, v136, v137, v138, v139, v143, v152, v157, v161, v162, v163, v164, v165,
        v166, v167, v168, v173, v175, v178;
    uint8_t v5, v79, v176;
    uint32_t v12, v28, v44, v76, v140, v141, v146, v150, v155, v159, v169, v171;
    float v13, v22, v37, v38, v53, v54, v70, v71, v89, v90, v104, v105, v119, v120, v134, v135;
    void *v170, *v172;
    uint8_t local_228[164];
    uint8_t local_178[132];

    v1 = a2->f0x80_32;
    *(uint32_u *)&local_178[128] = v1;
    if (v1 != 0) {
        memcpy(local_178, a2, (int64_t)v1 << 4);
    }
    *(uint32_u *)&local_228[160] = 0;
    v2 = sub_1455b0c20(local_178);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (uint32_t)v2;
    v4 = u128(0xbf800000, 0x0);
    v5 = 0;
    for (;;) {
        v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = (uint32_t)v3;
        v9 = (int64_t)(int32_t)v3 << 4;
        v10 = *(uint32_u *)(g_1462083b0 + v9);
        v11 = (uint64_t)local_228 + (v8 << 4) + 176;
        if (__builtin_expect(!!(v10 < 0 || ((uint32_t)v5 >> ((uint32_t)v10 & 7)) & 1), 1)) {
            v12 = 0xffffffff;
            v13 = -2.0f;
        } else {
            v14 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v10 << 4) + 176), *(uint128_u *)v11);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v13 > -2.0f), 0)) {
                    v8 = v10;
                } else {
                    v22 = v13 + 2.0f;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) || (v23 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7), v24 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7)), v25 = v_fmuladd32x4(v24, v7, v_fmul32x4(v6, v23)), v26 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v23)), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v26, 0) & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v25, 0) & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0)) {
                        v13 = -2.0f;
                        v19 = xmm13;
                    } else {
                        v8 = v10;
                    }
                }
                xmm13 = v19;
                v12 = 0xffffffff;
            } else {
                v12 = v10;
                v13 = -2.0f;
            }
        }
        v27 = *(uint32_u *)(g_1462083b4 + v9);
        if (__builtin_expect(!!(v27 < 0), 1)) {
            v28 = v8;
        } else if (((uint32_t)v5 >> ((uint32_t)v27 & 7)) & 1) {
            v28 = v8;
        } else {
            v29 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v27 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v4), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v37 > v13)), 0)) {
                    v38 = v37 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38)) {
                        v39 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v40 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v41 = v_fmuladd32x4(v40, v7, v_fmul32x4(v6, v39));
                        v42 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v39));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v42, 0) & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v41, 0) & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v28 = v8;
                        } else {
                            v13 = v37;
                            xmm13 = v34;
                            v28 = v27;
                        }
                    } else {
                        v28 = v8;
                    }
                } else {
                    v13 = v37;
                    xmm13 = v34;
                    v28 = v27;
                }
            } else {
                v12 = v27;
                v28 = v8;
            }
        }
        v43 = *(uint32_u *)(g_1462083b8 + v9);
        if (v43 < 0) {
            v44 = v28;
        } else if (((uint32_t)v5 >> ((uint32_t)v43 & 7)) & 1) {
            v44 = v28;
        } else {
            v45 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v43 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v45, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                v51 = v_shuffle32x4(v_fmul32x4(v50, v4), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                if (!(v53 > v13)) {
                    v54 = v53 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
                        v55 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v56 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v57 = v_fmuladd32x4(v56, v7, v_fmul32x4(v6, v55));
                        v58 = v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v55));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v58, 0) & ((v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v57, 0) & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v44 = v28;
                        } else {
                            v13 = v53;
                            xmm13 = v50;
                            v44 = v43;
                        }
                    } else {
                        v44 = v28;
                    }
                } else {
                    v13 = v53;
                    xmm13 = v50;
                    v44 = v43;
                }
            } else {
                v12 = v43;
                v44 = v28;
            }
        }
        v59 = *(uint32_u *)(g_1462083bc + v9);
        if (__builtin_expect(!!(v59 >= 0 && !(((uint32_t)v5 >> ((uint32_t)v59 & 7)) & 1)), 1)) {
            v60 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v59 << 4) + 176), *(uint128_u *)v11);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v60, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v60, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0) {
                v61 = (uint32_t)v59;
                v62 = v59;
                v12 = v59;
                goto L_b23;
            }
            v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
            v68 = v_shuffle32x4(v_fmul32x4(v67, v4), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v70 > v13)), 1)) {
                v71 = v70 - v13;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
                    v72 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v73 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v74 = v_fmuladd32x4(v73, v7, v_fmul32x4(v6, v72));
                    v75 = v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v72));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v75, 0) & ((v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v74, 0) & ((v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v13 = v70;
                        xmm13 = v67;
                        v44 = v59;
                    }
                }
            } else {
                v13 = v70;
                xmm13 = v67;
                v44 = v59;
            }
        }
        if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
            v12 = 0xffffffff;
            v76 = v44;
            v4 = xmm13;
            goto L_b76;
        }
        v61 = v12;
        v62 = v61;
    L_b23:
        v77 = v62 << 4;
        v78 = *(uint32_u *)(g_1462083b0 + v77);
        v79 = v5 | (uint8_t)(((uint32_t)v5 >> ((uint32_t)v3 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v61 & 7)) : 0);
        v80 = (uint64_t)local_228 + v77 + 176;
        if (v78 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v78 & 7)) & 1)) {
            v81 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v78 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v81, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v81, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = rsqrtps(v84);
                v86 = v_fcmp_olt32x4(0, v84) & v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
                v87 = v_shuffle32x4(v_fmul32x4(v86, v4), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                if (!(v89 > v13)) {
                    v90 = v89 - v13;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90)), 1)) {
                        v91 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v92 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v93 = v_fmuladd32x4(v92, v7, v_fmul32x4(v6, v91));
                        v94 = v_fmuladd32x4(v92, v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), v91));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v94, 0) & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v89;
                            xmm13 = v86;
                            v44 = v78;
                        }
                    }
                } else {
                    v13 = v89;
                    xmm13 = v86;
                    v44 = v78;
                }
            }
        }
        v95 = *(uint32_u *)(g_1462083b4 + v77);
        if (v95 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v95 & 7)) & 1)) {
            v96 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v95 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v96, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v96, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v101 = v_fcmp_olt32x4(0, v99) & v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
                v102 = v_shuffle32x4(v_fmul32x4(v101, v4), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                if (!(v104 > v13)) {
                    v105 = v104 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v105) ^ 0x80000000), v105)) {
                        v106 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v107 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v108 = v_fmuladd32x4(v107, v7, v_fmul32x4(v6, v106));
                        v109 = v_fmuladd32x4(v107, v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 2, 4, 7), v106));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v109, 0) & ((v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v108, 0) & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v104;
                            xmm13 = v101;
                            v44 = v95;
                        }
                    }
                } else {
                    v13 = v104;
                    xmm13 = v101;
                    v44 = v95;
                }
            }
        }
        v110 = *(uint32_u *)(g_1462083b8 + v77);
        if (v110 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v110 & 7)) & 1)) {
            v111 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v110 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v111, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v111, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_fcmp_olt32x4(0, v114) & v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                v117 = v_shuffle32x4(v_fmul32x4(v116, v4), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                if (!(v119 > v13)) {
                    v120 = v119 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v120) ^ 0x80000000), v120)) {
                        v121 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v122 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v123 = v_fmuladd32x4(v122, v7, v_fmul32x4(v6, v121));
                        v124 = v_fmuladd32x4(v122, v_shuffle32x4(v116, v116, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), v121));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v124, 0) & ((v124 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v123, 0) & ((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v119;
                            xmm13 = v116;
                            v44 = v110;
                        }
                    }
                } else {
                    v13 = v119;
                    xmm13 = v116;
                    v44 = v110;
                }
            }
        }
        v125 = *(uint32_u *)(g_1462083bc + v77);
        if (v125 < 0) {
            v5 = v79;
            v76 = v44;
            v4 = xmm13;
        } else if (((uint32_t)v79 >> ((uint32_t)v125 & 7)) & 1) {
            v5 = v79;
            v76 = v44;
            v4 = xmm13;
        } else {
            v126 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v125 << 4) + 176), *(uint128_u *)v80);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v126, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v126, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = rsqrtps(v129);
                v131 = v_fcmp_olt32x4(0, v129) & v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130));
                v132 = v_shuffle32x4(v_fmul32x4(v131, v4), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)));
                if (!(v134 > v13)) {
                    v135 = v134 - v13;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v135) ^ 0x80000000), v135))) {
                        v5 = v79;
                        v76 = v44;
                        v4 = xmm13;
                    } else {
                        v136 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v137 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v138 = v_fmuladd32x4(v137, v7, v_fmul32x4(v6, v136));
                        v139 = v_fmuladd32x4(v137, v_shuffle32x4(v131, v131, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 2, 4, 7), v136));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v139, 0) & ((v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v138, 0) & ((v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v5 = v79;
                            v76 = v44;
                            v4 = xmm13;
                        } else {
                            v76 = v125;
                            v13 = v134;
                            v4 = v131;
                            v5 = v79;
                        }
                    }
                } else {
                    v76 = v125;
                    v13 = v134;
                    v4 = v131;
                    v5 = v79;
                }
            } else {
                v5 = v79;
                v76 = v44;
                v4 = xmm13;
            }
        }
    L_b76:
        if (v12 != (uint32_t)v2) {
            if (v76 != (uint32_t)v3) goto continue_14267a469;
            return 0;
        }
    L_14267a5ca:
        v140 = *(uint32_u *)&local_228[160];
        if ((int32_t)v140 <= 2) {
            return 0;
        }
        v141 = v140 - 1;
        v142 = (uint64_t)local_228 + ((uint64_t)v141 << 4) + 32;
        if (!(*(float_u *)&local_228[32] > *(float_u *)v142)) {
            v143 = *(uint128_t *)v142;
            *(uint32_u *)&local_228[160] = v141;
            v144 = (uint64_t)v141 + 1;
            do {
                v145 = v142 - 16;
                v144 = v144 - 1;
                *(uint128_t *)v142 = *(uint128_t *)v145;
                v142 = v145;
            } while (v144 > 1);
            v146 = *(uint32_u *)&local_228[160];
            *(uint128_t *)&local_228[32] = v143;
            v147 = v146 + 1;
        } else {
            v148 = (uint64_t)(v140 >> 1) << 4;
            v149 = 0;
            v150 = 0xffffffff;
            do {
                v151 = (uint64_t)local_228 + v149 + 32;
                v152 = *(uint128_t *)v151;
                v153 = (uint64_t)local_228 + ((uint64_t)(*(uint32_u *)&local_228[160] + v150) << 4) + 32;
                *(uint128_t *)v151 = *(uint128_t *)v153;
                v149 = v149 + 16;
                *(uint128_t *)v153 = v152;
                v150 = v150 - 1;
            } while (v148 != v149);
            v147 = *(uint32_u *)&local_228[160];
        }
        *(uint32_u *)&local_228[160] = v147 + 1;
        *(uint128_t *)(local_228 + ((int64_t)(int32_t)v147 << 4) + 32) = *(uint128_t *)&local_228[32];
        v154 = *(uint32_u *)&local_228[160];
        if (v154 < 2) {
            v155 = a1->f0x180_32;
        } else {
            v156 = (int64_t)v154 << 4;
            v157 = *(uint128_t *)&local_228[32];
            v158 = 16;
            v159 = a1->f0x1e0_32;
            v155 = a1->f0x180_32;
            do {
                v160 = (uint64_t)local_228 + v158;
                v161 = *(uint128_t *)(v160 + 32);
                v162 = v_fsub32x4(v161, v157);
                v163 = v_shuffle32x4(v162, v162, 2, 2, 6, 6);
                v164 = rcpps(v163);
                v165 = *(uint32_u *)(v160 + 40);
                v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                v167 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v164, v164), v162);
                v168 = v_shuffle32x4(v157, v157, 2, 2, 6, 6);
                if (v_fcmp_olt32x4(v168, v166) != 0) {
                    v169 = v155 + 1;
                    v170 = (void *)a1 + ((uint64_t)v155 << 2);
                    *(uint32_u *)(v170 + 304) = v157;
                    *(uint32_u *)(v170 + 320) = (uint32_t)(v157 >> 64);
                    *(uint32_u *)(v170 + 336) = (uint32_t)(v161 >> 64);
                    *(uint32_u *)(v170 + 352) = v167;
                    a1->f0x180_32 = v169;
                    v155 = v169;
                } else if (v_fcmp_olt32x4(v166, v168) != 0) {
                    v171 = v159 + 1;
                    v172 = (void *)a1 + ((uint64_t)v159 << 2);
                    *(uint32_u *)(v172 + 400) = v161;
                    *(uint32_u *)(v172 + 416) = (uint32_t)(v161 >> 64);
                    *(uint32_u *)(v172 + 432) = (uint32_t)(v157 >> 64);
                    *(uint32_u *)(v172 + 448) = v167;
                    a1->f0x1e0_32 = v171;
                    v159 = v171;
                }
                v158 = v158 + 16;
                v157 = v161;
            } while (v156 != v158);
        }
        v173 = (uint128_t)as_u32((float)(int32_t)v155);
        *(uint128_t *)((void *)a1 + 368) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v173, v173, 0, 0, 0, 0));
        v174 = a1->f0x1e0_32;
        v175 = (uint128_t)as_u32((float)v174);
        *(uint128_t *)((void *)a1 + 464) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v175, v175, 0, 0, 0, 0));
        v176 = (v174 > 0) & ((int32_t)v155 > 0);
        break;
    continue_14267a469:
        v177 = *(int32_u *)&local_228[160] - (uint64_t)(v13 == 1.0f);
        v3 = v76;
        v178 = *(uint128_t *)(local_228 + (v3 << 4) + 176);
        *(uint32_u *)&local_228[160] = v177 + 1;
        *(uint128_t *)(local_228 + (v177 << 4) + 32) = v178;
        if (v76 == (uint32_t)v2) goto L_14267a5ca;
        v5 = v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v76 & 7));
        xmm13 = v4;
    }
    return v176;
}

int8_t sub_14267a860(struct s_14267a860_0 *a1, struct s_14267a860_1 *a2)
{
    uint128_t xmm13;
    int32_t v1, v10, v27, v43, v59, v78, v95, v110, v125, v155, v175;
    uint64_t v2, v3, v8, v9, v11, v61, v62, v77, v80, v142, v143, v145, v146, v148, v149, v150, v152,
        v154, v157, v159, v161, v178;
    uint128_t v4, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57,
        v58, v60, v63, v64, v65, v66, v67, v68, v69, v72, v73, v74, v75, v81, v82, v83, v84, v85, v86,
        v87, v88, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v106, v107, v108, v109,
        v111, v112, v113, v114, v115, v116, v117, v118, v121, v122, v123, v124, v126, v127, v128, v129,
        v130, v131, v132, v133, v136, v137, v138, v139, v144, v153, v158, v162, v163, v164, v165, v166,
        v167, v168, v169, v174, v176, v179;
    uint8_t v5, v79, v177;
    uint32_t v12, v28, v44, v76, v140, v141, v147, v151, v156, v160, v170, v172;
    float v13, v22, v37, v38, v53, v54, v70, v71, v89, v90, v104, v105, v119, v120, v134, v135;
    void *v171, *v173;
    uint8_t local_228[164];
    uint8_t local_178[132];

    v1 = a2->f0x80_32;
    *(uint32_u *)&local_178[128] = v1;
    if (v1 != 0) {
        memcpy(local_178, a2, (int64_t)v1 << 4);
    }
    *(uint32_u *)&local_228[160] = 0;
    v2 = sub_1455b0ca0(local_178);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (uint32_t)v2;
    v4 = u128(0xbf800000, 0x0);
    v5 = 0;
    for (;;) {
        v6 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = (uint32_t)v3;
        v9 = (int64_t)(int32_t)v3 << 4;
        v10 = *(uint32_u *)(g_1462083b0 + v9);
        v11 = (uint64_t)local_228 + (v8 << 4) + 176;
        if (__builtin_expect(!!(v10 < 0 || ((uint32_t)v5 >> ((uint32_t)v10 & 7)) & 1), 1)) {
            v12 = 0xffffffff;
            v13 = -2.0f;
        } else {
            v14 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v10 << 4) + 176), *(uint128_u *)v11);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v4), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                if (__builtin_expect(!!(v13 > -2.0f), 0)) {
                    v8 = v10;
                } else {
                    v22 = v13 + 2.0f;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) || (v23 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7), v24 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7)), v25 = v_fmuladd32x4(v24, v7, v_fmul32x4(v6, v23)), v26 = v_fmuladd32x4(v24, v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v23)), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v26, 0) & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v25, 0) & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0)) {
                        v13 = -2.0f;
                        v19 = xmm13;
                    } else {
                        v8 = v10;
                    }
                }
                xmm13 = v19;
                v12 = 0xffffffff;
            } else {
                v12 = v10;
                v13 = -2.0f;
            }
        }
        v27 = *(uint32_u *)(g_1462083b4 + v9);
        if (__builtin_expect(!!(v27 < 0), 1)) {
            v28 = v8;
        } else if (((uint32_t)v5 >> ((uint32_t)v27 & 7)) & 1) {
            v28 = v8;
        } else {
            v29 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v27 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v4), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v37 > v13)), 0)) {
                    v38 = v37 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38)) {
                        v39 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v40 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v41 = v_fmuladd32x4(v40, v7, v_fmul32x4(v6, v39));
                        v42 = v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v39));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v42, 0) & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v41, 0) & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v28 = v8;
                        } else {
                            v13 = v37;
                            xmm13 = v34;
                            v28 = v27;
                        }
                    } else {
                        v28 = v8;
                    }
                } else {
                    v13 = v37;
                    xmm13 = v34;
                    v28 = v27;
                }
            } else {
                v12 = v27;
                v28 = v8;
            }
        }
        v43 = *(uint32_u *)(g_1462083b8 + v9);
        if (v43 < 0) {
            v44 = v28;
        } else if (((uint32_t)v5 >> ((uint32_t)v43 & 7)) & 1) {
            v44 = v28;
        } else {
            v45 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v43 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v45, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                v51 = v_shuffle32x4(v_fmul32x4(v50, v4), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                if (!(v53 > v13)) {
                    v54 = v53 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
                        v55 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v56 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v57 = v_fmuladd32x4(v56, v7, v_fmul32x4(v6, v55));
                        v58 = v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v55));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v58, 0) & ((v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v57, 0) & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v44 = v28;
                        } else {
                            v13 = v53;
                            xmm13 = v50;
                            v44 = v43;
                        }
                    } else {
                        v44 = v28;
                    }
                } else {
                    v13 = v53;
                    xmm13 = v50;
                    v44 = v43;
                }
            } else {
                v12 = v43;
                v44 = v28;
            }
        }
        v59 = *(uint32_u *)(g_1462083bc + v9);
        if (__builtin_expect(!!(v59 >= 0 && !(((uint32_t)v5 >> ((uint32_t)v59 & 7)) & 1)), 1)) {
            v60 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v59 << 4) + 176), *(uint128_u *)v11);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v60, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v60, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0) {
                v61 = (uint32_t)v59;
                v62 = v59;
                v12 = v59;
                goto L_b23;
            }
            v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
            v68 = v_shuffle32x4(v_fmul32x4(v67, v4), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v70 > v13)), 1)) {
                v71 = v70 - v13;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
                    v72 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v73 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v74 = v_fmuladd32x4(v73, v7, v_fmul32x4(v6, v72));
                    v75 = v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v72));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v75, 0) & ((v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v74, 0) & ((v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v13 = v70;
                        xmm13 = v67;
                        v44 = v59;
                    }
                }
            } else {
                v13 = v70;
                xmm13 = v67;
                v44 = v59;
            }
        }
        if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
            v12 = 0xffffffff;
            v76 = v44;
            v4 = xmm13;
            goto L_b76;
        }
        v61 = v12;
        v62 = v61;
    L_b23:
        v77 = v62 << 4;
        v78 = *(uint32_u *)(g_1462083b0 + v77);
        v79 = v5 | (uint8_t)(((uint32_t)v5 >> ((uint32_t)v3 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v61 & 7)) : 0);
        v80 = (uint64_t)local_228 + v77 + 176;
        if (v78 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v78 & 7)) & 1)) {
            v81 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v78 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v81, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v81, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = rsqrtps(v84);
                v86 = v_fcmp_olt32x4(0, v84) & v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85));
                v87 = v_shuffle32x4(v_fmul32x4(v86, v4), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                if (!(v89 > v13)) {
                    v90 = v89 - v13;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v90) ^ 0x80000000), v90)), 1)) {
                        v91 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v92 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v93 = v_fmuladd32x4(v92, v7, v_fmul32x4(v6, v91));
                        v94 = v_fmuladd32x4(v92, v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 1, 2, 4, 7), v91));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v94, 0) & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v89;
                            xmm13 = v86;
                            v44 = v78;
                        }
                    }
                } else {
                    v13 = v89;
                    xmm13 = v86;
                    v44 = v78;
                }
            }
        }
        v95 = *(uint32_u *)(g_1462083b4 + v77);
        if (v95 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v95 & 7)) & 1)) {
            v96 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v95 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v96, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v96, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v101 = v_fcmp_olt32x4(0, v99) & v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
                v102 = v_shuffle32x4(v_fmul32x4(v101, v4), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                if (!(v104 > v13)) {
                    v105 = v104 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v105) ^ 0x80000000), v105)) {
                        v106 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v107 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v108 = v_fmuladd32x4(v107, v7, v_fmul32x4(v6, v106));
                        v109 = v_fmuladd32x4(v107, v_shuffle32x4(v101, v101, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 2, 4, 7), v106));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v109, 0) & ((v109 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v108, 0) & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v104;
                            xmm13 = v101;
                            v44 = v95;
                        }
                    }
                } else {
                    v13 = v104;
                    xmm13 = v101;
                    v44 = v95;
                }
            }
        }
        v110 = *(uint32_u *)(g_1462083b8 + v77);
        if (v110 >= 0 && !(((uint32_t)v79 >> ((uint32_t)v110 & 7)) & 1)) {
            v111 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v110 << 4) + 176), *(uint128_u *)v80);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v111, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v111, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_fcmp_olt32x4(0, v114) & v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
                v117 = v_shuffle32x4(v_fmul32x4(v116, v4), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7)));
                if (!(v119 > v13)) {
                    v120 = v119 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v120) ^ 0x80000000), v120)) {
                        v121 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v122 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v123 = v_fmuladd32x4(v122, v7, v_fmul32x4(v6, v121));
                        v124 = v_fmuladd32x4(v122, v_shuffle32x4(v116, v116, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), v121));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v124, 0) & ((v124 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v123, 0) & ((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v119;
                            xmm13 = v116;
                            v44 = v110;
                        }
                    }
                } else {
                    v13 = v119;
                    xmm13 = v116;
                    v44 = v110;
                }
            }
        }
        v125 = *(uint32_u *)(g_1462083bc + v77);
        if (v125 < 0) {
            v5 = v79;
            v76 = v44;
            v4 = xmm13;
        } else if (((uint32_t)v79 >> ((uint32_t)v125 & 7)) & 1) {
            v5 = v79;
            v76 = v44;
            v4 = xmm13;
        } else {
            v126 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v125 << 4) + 176), *(uint128_u *)v80);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v126, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v126, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v130 = rsqrtps(v129);
                v131 = v_fcmp_olt32x4(0, v129) & v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130));
                v132 = v_shuffle32x4(v_fmul32x4(v131, v4), 0, 0, 1, 2, 7);
                v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                v134 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7)));
                if (!(v134 > v13)) {
                    v135 = v134 - v13;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v135) ^ 0x80000000), v135))) {
                        v5 = v79;
                        v76 = v44;
                        v4 = xmm13;
                    } else {
                        v136 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v137 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v138 = v_fmuladd32x4(v137, v7, v_fmul32x4(v6, v136));
                        v139 = v_fmuladd32x4(v137, v_shuffle32x4(v131, v131, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 1, 2, 4, 7), v136));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v139, 0) & ((v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v138, 0) & ((v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v5 = v79;
                            v76 = v44;
                            v4 = xmm13;
                        } else {
                            v76 = v125;
                            v13 = v134;
                            v4 = v131;
                            v5 = v79;
                        }
                    }
                } else {
                    v76 = v125;
                    v13 = v134;
                    v4 = v131;
                    v5 = v79;
                }
            } else {
                v5 = v79;
                v76 = v44;
                v4 = xmm13;
            }
        }
    L_b76:
        if (v12 != (uint32_t)v2) {
            if (v76 != (uint32_t)v3) goto continue_14267b469;
            return 0;
        }
    L_14267b5ca:
        v140 = *(uint32_u *)&local_228[160];
        if ((int32_t)v140 <= 2) {
            return 0;
        }
        v141 = v140 - 1;
        v142 = (uint64_t)local_228 + ((uint64_t)v141 << 4);
        if (!(*(float_u *)&local_228[36] > *(float_u *)(v142 + 36))) {
            v143 = v142 + 32;
            v144 = *(uint128_t *)v143;
            *(uint32_u *)&local_228[160] = v141;
            v145 = (uint64_t)v141 + 1;
            do {
                v146 = v143 - 16;
                v145 = v145 - 1;
                *(uint128_t *)v143 = *(uint128_t *)v146;
                v143 = v146;
            } while (v145 > 1);
            v147 = *(uint32_u *)&local_228[160];
            *(uint128_t *)&local_228[32] = v144;
            v148 = v147 + 1;
        } else {
            v149 = (uint64_t)(v140 >> 1) << 4;
            v150 = 0;
            v151 = 0xffffffff;
            do {
                v152 = (uint64_t)local_228 + v150 + 32;
                v153 = *(uint128_t *)v152;
                v154 = (uint64_t)local_228 + ((uint64_t)(*(uint32_u *)&local_228[160] + v151) << 4) + 32;
                *(uint128_t *)v152 = *(uint128_t *)v154;
                v150 = v150 + 16;
                *(uint128_t *)v154 = v153;
                v151 = v151 - 1;
            } while (v149 != v150);
            v148 = *(uint32_u *)&local_228[160];
        }
        *(uint32_u *)&local_228[160] = v148 + 1;
        *(uint128_t *)(local_228 + ((int64_t)(int32_t)v148 << 4) + 32) = *(uint128_t *)&local_228[32];
        v155 = *(uint32_u *)&local_228[160];
        if (v155 < 2) {
            v156 = a1->f0x240_32;
        } else {
            v157 = (int64_t)v155 << 4;
            v158 = *(uint128_t *)&local_228[32];
            v159 = 16;
            v160 = a1->f0x2a0_32;
            v156 = a1->f0x240_32;
            do {
                v161 = (uint64_t)local_228 + v159;
                v162 = *(uint128_t *)(v161 + 32);
                v163 = v_fsub32x4(v162, v158);
                v164 = v_shuffle32x4(v163, v163, 2, 2, 6, 6);
                v165 = rcpps(v164);
                v166 = *(uint32_u *)(v161 + 40);
                v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                v168 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v165, v164, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165), v_shuffle32x4(v163, v163, 1, 1, 3, 3));
                v169 = v_shuffle32x4(v158, v158, 2, 2, 6, 6);
                if (v_fcmp_olt32x4(v169, v167) != 0) {
                    v170 = v156 + 1;
                    v171 = (void *)a1 + ((uint64_t)v156 << 2);
                    *(uint32_u *)(v171 + 496) = (uint32_t)(v158 >> 32);
                    *(uint32_u *)(v171 + 512) = (uint32_t)(v158 >> 64);
                    *(uint32_u *)(v171 + 528) = (uint32_t)(v162 >> 64);
                    *(uint32_u *)(v171 + 544) = v168;
                    a1->f0x240_32 = v170;
                    v156 = v170;
                } else if (v_fcmp_olt32x4(v167, v169) != 0) {
                    v172 = v160 + 1;
                    v173 = (void *)a1 + ((uint64_t)v160 << 2);
                    *(uint32_u *)(v173 + 592) = (uint32_t)(v162 >> 32);
                    *(uint32_u *)(v173 + 608) = (uint32_t)(v162 >> 64);
                    *(uint32_u *)(v173 + 624) = (uint32_t)(v158 >> 64);
                    *(uint32_u *)(v173 + 640) = v168;
                    a1->f0x2a0_32 = v172;
                    v160 = v172;
                }
                v159 = v159 + 16;
                v158 = v162;
            } while (v157 != v159);
        }
        v174 = (uint128_t)as_u32((float)(int32_t)v156);
        *(uint128_t *)((void *)a1 + 560) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v174, v174, 0, 0, 0, 0));
        v175 = a1->f0x2a0_32;
        v176 = (uint128_t)as_u32((float)v175);
        *(uint128_t *)((void *)a1 + 656) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v176, v176, 0, 0, 0, 0));
        v177 = (v175 > 0) & ((int32_t)v156 > 0);
        break;
    continue_14267b469:
        v178 = *(int32_u *)&local_228[160] - (uint64_t)(v13 == 1.0f);
        v3 = v76;
        v179 = *(uint128_t *)(local_228 + (v3 << 4) + 176);
        *(uint32_u *)&local_228[160] = v178 + 1;
        *(uint128_t *)(local_228 + (v178 << 4) + 32) = v179;
        if (v76 == (uint32_t)v2) goto L_14267b5ca;
        v5 = v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v76 & 7));
        xmm13 = v4;
    }
    return v177;
}
