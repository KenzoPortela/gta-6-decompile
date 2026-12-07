#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267b860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ae920.h"
#include "americas/src/sub_story/game/physics/physics_140a1c600.h"
#include "americas/src/sub_story/game/renderer/renderer_144f325c0.h"
#include "americas/src/sub_story/game/physics/physics_1455b0c20.h"
#include "americas/src/sub_story/game/physics/physics_1455b0ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14267b860(struct s_14267b860_0 *a1, struct s_144f32c80_1 *a2)
{
    uint128_t xmm13;
    uint64_t v1, v2, v7, v8, v10, v44, v45, v61, v63, v110, v112, v113, v114, v115, v117, v119, v120;
    uint128_t v3, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v28, v29, v30, v31,
        v32, v33, v34, v35, v38, v39, v40, v41, v43, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57,
        v58, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84,
        v85, v86, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v104, v105, v106, v107,
        v111, v118;
    uint8_t v4, v60;
    uint32_t v9, v26, v42, v62, v78, v93;
    uint32_t v11, v27, v59, v108, v109, v116;
    float v12, v21, v36, v37, v53, v54, v72, v73, v87, v88, v102, v103;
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
        v8 = (int64_t)(int32_t)v2 * 12;
        v9 = *(uint32_u *)(g_146208400 + v8);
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
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) || (v22 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7), v23 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7)), v24 = v_fmuladd32x4(v23, v6, v_fmul32x4(v5, v22)), v25 = v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v22)), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v25, 0) & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v24, 0) & ((v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0)) {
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
        v26 = *(uint32_u *)(g_146208404 + v8);
        if (__builtin_expect(!!(v26 < 0), 0)) {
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
                if (__builtin_expect(!!(!(v36 > v12)), 0)) {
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
        v42 = *(uint32_u *)(g_146208408 + v8);
        if (v42 >= 0 && !(((uint32_t)v4 >> ((uint32_t)v42 & 7)) & 1)) {
            v43 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v42 << 4)), *(uint128_u *)v10);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v43, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0) {
                v44 = (uint32_t)v42;
                v45 = v42;
                v11 = v42;
                goto L_b16;
            }
            v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
            v51 = v_shuffle32x4(v_fmul32x4(v50, v3), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v53 > v12)), 1)) {
                v54 = v53 - v12;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
                    v55 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v56 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v57 = v_fmuladd32x4(v56, v6, v_fmul32x4(v5, v55));
                    v58 = v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v55));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v58, 0) & ((v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v57, 0) & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v12 = v53;
                        xmm13 = v50;
                        v27 = v42;
                    }
                }
            } else {
                v12 = v53;
                xmm13 = v50;
                v27 = v42;
            }
        }
        if (__builtin_expect(!!((int32_t)v11 < 0), 0)) {
            v11 = 0xffffffff;
            v59 = v27;
            v3 = xmm13;
            goto L_b56;
        }
        v44 = v11;
        v45 = v44;
    L_b16:
        v60 = v4 | (uint8_t)(((uint32_t)v4 >> ((uint32_t)v2 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v44 & 7)) : 0);
        v61 = v45 * 12;
        v62 = *(uint32_u *)(g_146208400 + v61);
        v63 = (v45 << 4) + (uint64_t)a2;
        if (v62 >= 0 && !(((uint32_t)v60 >> ((uint32_t)v62 & 7)) & 1)) {
            v64 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v62 << 4)), *(uint128_u *)v63);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v64, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v64, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_fcmp_olt32x4(0, v67) & v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
                v70 = v_shuffle32x4(v_fmul32x4(v69, v3), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                if (!(v72 > v12)) {
                    v73 = v72 - v12;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73)), 1)) {
                        v74 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v75 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v76 = v_fmuladd32x4(v75, v6, v_fmul32x4(v5, v74));
                        v77 = v_fmuladd32x4(v75, v_shuffle32x4(v69, v69, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v74));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v77, 0) & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v76, 0) & ((v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v12 = v72;
                            xmm13 = v69;
                            v27 = v62;
                        }
                    }
                } else {
                    v12 = v72;
                    xmm13 = v69;
                    v27 = v62;
                }
            }
        }
        v78 = *(uint32_u *)(g_146208404 + v61);
        if (__builtin_expect(!!(v78 >= 0 && !(((uint32_t)v60 >> ((uint32_t)v78 & 7)) & 1)), 0)) {
            v79 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v78 << 4)), *(uint128_u *)v63);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v79, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v79, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = rsqrtps(v82);
                v84 = v_fcmp_olt32x4(0, v82) & v_fmul32x4(v79, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
                v85 = v_shuffle32x4(v_fmul32x4(v84, v3), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v87 > v12)), 1)) {
                    v88 = v87 - v12;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v88) ^ 0x80000000), v88)) {
                        v89 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v90 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v91 = v_fmuladd32x4(v90, v6, v_fmul32x4(v5, v89));
                        v92 = v_fmuladd32x4(v90, v_shuffle32x4(v84, v84, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 2, 4, 7), v89));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v92, 0) & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v91, 0) & ((v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v12 = v87;
                            xmm13 = v84;
                            v27 = v78;
                        }
                    }
                } else {
                    v12 = v87;
                    xmm13 = v84;
                    v27 = v78;
                }
            }
        }
        v93 = *(uint32_u *)(g_146208408 + v61);
        if (v93 < 0) {
            v4 = v60;
            v59 = v27;
            v3 = xmm13;
        } else if (((uint32_t)v60 >> ((uint32_t)v93 & 7)) & 1) {
            v4 = v60;
            v59 = v27;
            v3 = xmm13;
        } else {
            v94 = v_fsub32x4(*(uint128_t *)((void *)a2 + ((int64_t)v93 << 4)), *(uint128_u *)v63);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v94, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v94, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = rsqrtps(v97);
                v99 = v_fcmp_olt32x4(0, v97) & v_fmul32x4(v94, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
                v100 = v_shuffle32x4(v_fmul32x4(v99, v3), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                if (!(v102 > v12)) {
                    v103 = v102 - v12;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v103) ^ 0x80000000), v103))) {
                        v4 = v60;
                        v59 = v27;
                        v3 = xmm13;
                    } else {
                        v104 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v105 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v106 = v_fmuladd32x4(v105, v6, v_fmul32x4(v5, v104));
                        v107 = v_fmuladd32x4(v105, v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7), v104));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v107, 0) & ((v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v106, 0) & ((v106 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v4 = v60;
                            v59 = v27;
                            v3 = xmm13;
                        } else {
                            v59 = v93;
                            v12 = v102;
                            v3 = v99;
                            v4 = v60;
                        }
                    }
                } else {
                    v59 = v93;
                    v12 = v102;
                    v3 = v99;
                    v4 = v60;
                }
            } else {
                v4 = v60;
                v59 = v27;
                v3 = xmm13;
            }
        }
    L_b56:
        if (__builtin_expect(!!(v11 != (uint32_t)v1), 1)) {
            if (v59 == (uint32_t)v2) break;
            goto continue_14267c193;
        }
    L_b64:
        v108 = *(uint32_u *)&local_178[128];
        if ((int32_t)v108 <= 2) break;
        v109 = v108 - 1;
        v110 = (uint64_t)local_198 + ((uint64_t)v109 << 4) + 32;
        if (!(*(float_u *)local_178 > *(float_u *)v110)) {
            v111 = *(uint128_t *)v110;
            *(uint32_u *)&local_178[128] = v109;
            v112 = (uint64_t)v109 + 1;
            do {
                v113 = v110 - 16;
                v112 = v112 - 1;
                *(uint128_t *)v110 = *(uint128_t *)v113;
                v110 = v113;
            } while (v112 > 1);
            *(uint32_u *)&local_178[128] = *(uint32_u *)&local_178[128] + 1;
            *(uint128_t *)local_178 = v111;
        } else {
            v114 = (uint64_t)(v108 >> 1) << 4;
            v115 = 0;
            v116 = 0xffffffff;
            do {
                v117 = (uint64_t)local_198 + v115 + 32;
                v118 = *(uint128_t *)v117;
                v119 = (uint64_t)local_198 + ((uint64_t)(*(uint32_u *)&local_178[128] + v116) << 4) + 32;
                *(uint128_t *)v117 = *(uint128_t *)v119;
                v115 = v115 + 16;
                *(uint128_t *)v119 = v118;
                v116 = v116 - 1;
            } while (v114 != v115);
        }
        sub_1400ae920(a1, local_178);
        return;
    continue_14267c193:
        v120 = *(int32_u *)&local_178[128] - (uint64_t)(v12 == 1.0f);
        v2 = v59;
        *(uint32_u *)&local_178[128] = v120 + 1;
        *(uint128_t *)(local_198 + (v120 << 4) + 32) = *(uint128_t *)((void *)a2 + (v2 << 4));
        if (v59 == (uint32_t)v1) goto L_b64;
        v4 = v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v59 & 7));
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

int8_t sub_14267c450(struct s_14267c450_0 *a1, struct s_14267c450_1 *a2)
{
    uint128_t xmm13;
    int32_t v1, v10, v27, v43, v63, v79, v94, v123, v143;
    uint64_t v2, v3, v8, v9, v11, v45, v46, v61, v62, v111, v113, v114, v116, v117, v118, v120, v122,
        v125, v127, v129, v146;
    uint128_t v4, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v39, v40, v41, v42, v44, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58,
        v59, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85,
        v86, v87, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v105, v106, v107, v108,
        v112, v121, v126, v130, v131, v132, v133, v134, v135, v136, v137, v142, v144, v147;
    uint8_t v5, v64, v145;
    uint32_t v12, v28, v60, v109, v110, v115, v119, v124, v128, v138, v140;
    float v13, v22, v37, v38, v54, v55, v73, v74, v88, v89, v103, v104;
    void *v139, *v141;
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
        v9 = (int64_t)(int32_t)v3 * 12;
        v10 = *(uint32_u *)(g_146208400 + v9);
        v11 = (uint64_t)local_228 + (v8 << 4) + 176;
        if (v10 < 0 || ((uint32_t)v5 >> ((uint32_t)v10 & 7)) & 1) {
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
                if (__builtin_expect(!!(v13 > -2.0f), 1)) {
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
        v27 = *(uint32_u *)(g_146208404 + v9);
        if (v27 < 0) {
            v28 = v8;
        } else if (((uint32_t)v5 >> ((uint32_t)v27 & 7)) & 1) {
            v28 = v8;
        } else {
            v29 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v27 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 1)) {
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v4), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                if (!(v37 > v13)) {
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
        v43 = *(uint32_u *)(g_146208408 + v9);
        if (v43 >= 0 && !(((uint32_t)v5 >> ((uint32_t)v43 & 7)) & 1)) {
            v44 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v43 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0), 0)) {
                v45 = (uint32_t)v43;
                v46 = v43;
                v12 = v43;
                goto L_b18;
            }
            v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v4), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v54 > v13)), 1)) {
                v55 = v54 - v13;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
                    v56 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v57 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v58 = v_fmuladd32x4(v57, v7, v_fmul32x4(v6, v56));
                    v59 = v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v56));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v59, 0) & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v58, 0) & ((v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v13 = v54;
                        xmm13 = v51;
                        v28 = v43;
                    }
                }
            } else {
                v13 = v54;
                xmm13 = v51;
                v28 = v43;
            }
        }
        if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
            v12 = 0xffffffff;
            v60 = v28;
            v4 = xmm13;
            goto L_b58;
        }
        v45 = v12;
        v46 = v45;
    L_b18:
        v61 = (uint64_t)local_228 + (v46 << 4) + 176;
        v62 = v46 * 12;
        v63 = *(uint32_u *)(g_146208400 + v62);
        v64 = v5 | (uint8_t)(((uint32_t)v5 >> ((uint32_t)v3 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v45 & 7)) : 0);
        if (__builtin_expect(!!(v63 >= 0 && !(((uint32_t)v64 >> ((uint32_t)v63 & 7)) & 1)), 0)) {
            v65 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v63 << 4) + 176), *(uint128_u *)v61);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v65, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v65, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                v71 = v_shuffle32x4(v_fmul32x4(v70, v4), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v73 > v13)), 1)) {
                    v74 = v73 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74)) {
                        v75 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v76 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v77 = v_fmuladd32x4(v76, v7, v_fmul32x4(v6, v75));
                        v78 = v_fmuladd32x4(v76, v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v75));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v78, 0) & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v77, 0) & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v73;
                            xmm13 = v70;
                            v28 = v63;
                        }
                    }
                } else {
                    v13 = v73;
                    xmm13 = v70;
                    v28 = v63;
                }
            }
        }
        v79 = *(uint32_u *)(g_146208404 + v62);
        if (v79 >= 0 && !(((uint32_t)v64 >> ((uint32_t)v79 & 7)) & 1)) {
            v80 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v79 << 4) + 176), *(uint128_u *)v61);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v80, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v80, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                v86 = v_shuffle32x4(v_fmul32x4(v85, v4), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                if (!(v88 > v13)) {
                    v89 = v88 - v13;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89)), 1)) {
                        v90 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v91 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v92 = v_fmuladd32x4(v91, v7, v_fmul32x4(v6, v90));
                        v93 = v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), v90));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v92, 0) & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v88;
                            xmm13 = v85;
                            v28 = v79;
                        }
                    }
                } else {
                    v13 = v88;
                    xmm13 = v85;
                    v28 = v79;
                }
            }
        }
        v94 = *(uint32_u *)(g_146208408 + v62);
        if (v94 < 0) {
            v5 = v64;
            v60 = v28;
            v4 = xmm13;
        } else if (((uint32_t)v64 >> ((uint32_t)v94 & 7)) & 1) {
            v5 = v64;
            v60 = v28;
            v4 = xmm13;
        } else {
            v95 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v94 << 4) + 176), *(uint128_u *)v61);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v95, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
                v101 = v_shuffle32x4(v_fmul32x4(v100, v4), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                if (!(v103 > v13)) {
                    v104 = v103 - v13;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104))) {
                        v5 = v64;
                        v60 = v28;
                        v4 = xmm13;
                    } else {
                        v105 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v106 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v107 = v_fmuladd32x4(v106, v7, v_fmul32x4(v6, v105));
                        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 4, 7), v105));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v108, 0) & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v107, 0) & ((v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v5 = v64;
                            v60 = v28;
                            v4 = xmm13;
                        } else {
                            v60 = v94;
                            v13 = v103;
                            v4 = v100;
                            v5 = v64;
                        }
                    }
                } else {
                    v60 = v94;
                    v13 = v103;
                    v4 = v100;
                    v5 = v64;
                }
            } else {
                v5 = v64;
                v60 = v28;
                v4 = xmm13;
            }
        }
    L_b58:
        if (v12 != (uint32_t)v2) {
            if (v60 != (uint32_t)v3) goto continue_14267cda2;
            return 0;
        }
    L_14267cf0a:
        v109 = *(uint32_u *)&local_228[160];
        if ((int32_t)v109 <= 2) {
            return 0;
        }
        v110 = v109 - 1;
        v111 = (uint64_t)local_228 + ((uint64_t)v110 << 4) + 32;
        if (!(*(float_u *)&local_228[32] > *(float_u *)v111)) {
            v112 = *(uint128_t *)v111;
            *(uint32_u *)&local_228[160] = v110;
            v113 = (uint64_t)v110 + 1;
            do {
                v114 = v111 - 16;
                v113 = v113 - 1;
                *(uint128_t *)v111 = *(uint128_t *)v114;
                v111 = v114;
            } while (v113 > 1);
            v115 = *(uint32_u *)&local_228[160];
            *(uint128_t *)&local_228[32] = v112;
            v116 = v115 + 1;
        } else {
            v117 = (uint64_t)(v109 >> 1) << 4;
            v118 = 0;
            v119 = 0xffffffff;
            do {
                v120 = (uint64_t)local_228 + v118 + 32;
                v121 = *(uint128_t *)v120;
                v122 = (uint64_t)local_228 + ((uint64_t)(*(uint32_u *)&local_228[160] + v119) << 4) + 32;
                *(uint128_t *)v120 = *(uint128_t *)v122;
                v118 = v118 + 16;
                *(uint128_t *)v122 = v121;
                v119 = v119 - 1;
            } while (v117 != v118);
            v116 = *(uint32_u *)&local_228[160];
        }
        *(uint32_u *)&local_228[160] = v116 + 1;
        *(uint128_t *)(local_228 + ((int64_t)(int32_t)v116 << 4) + 32) = *(uint128_t *)&local_228[32];
        v123 = *(uint32_u *)&local_228[160];
        if (v123 < 2) {
            v124 = a1->f0x180_32;
        } else {
            v125 = (int64_t)v123 << 4;
            v126 = *(uint128_t *)&local_228[32];
            v127 = 16;
            v128 = a1->f0x1e0_32;
            v124 = a1->f0x180_32;
            do {
                v129 = (uint64_t)local_228 + v127;
                v130 = *(uint128_t *)(v129 + 32);
                v131 = v_fsub32x4(v130, v126);
                v132 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
                v133 = rcpps(v132);
                v134 = *(uint32_u *)(v129 + 40);
                v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v136 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133), v131);
                v137 = v_shuffle32x4(v126, v126, 2, 2, 6, 6);
                if (v_fcmp_olt32x4(v137, v135) != 0) {
                    v138 = v124 + 1;
                    v139 = (void *)a1 + ((uint64_t)v124 << 2);
                    *(uint32_u *)(v139 + 304) = v126;
                    *(uint32_u *)(v139 + 320) = (uint32_t)(v126 >> 64);
                    *(uint32_u *)(v139 + 336) = (uint32_t)(v130 >> 64);
                    *(uint32_u *)(v139 + 352) = v136;
                    a1->f0x180_32 = v138;
                    v124 = v138;
                } else if (v_fcmp_olt32x4(v135, v137) != 0) {
                    v140 = v128 + 1;
                    v141 = (void *)a1 + ((uint64_t)v128 << 2);
                    *(uint32_u *)(v141 + 400) = v130;
                    *(uint32_u *)(v141 + 416) = (uint32_t)(v130 >> 64);
                    *(uint32_u *)(v141 + 432) = (uint32_t)(v126 >> 64);
                    *(uint32_u *)(v141 + 448) = v136;
                    a1->f0x1e0_32 = v140;
                    v128 = v140;
                }
                v127 = v127 + 16;
                v126 = v130;
            } while (v125 != v127);
        }
        v142 = (uint128_t)as_u32((float)(int32_t)v124);
        *(uint128_t *)((void *)a1 + 368) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v142, v142, 0, 0, 0, 0));
        v143 = a1->f0x1e0_32;
        v144 = (uint128_t)as_u32((float)v143);
        *(uint128_t *)((void *)a1 + 464) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v144, v144, 0, 0, 0, 0));
        v145 = (v143 > 0) & ((int32_t)v124 > 0);
        break;
    continue_14267cda2:
        v146 = *(int32_u *)&local_228[160] - (uint64_t)(v13 == 1.0f);
        v3 = v60;
        v147 = *(uint128_t *)(local_228 + (v3 << 4) + 176);
        *(uint32_u *)&local_228[160] = v146 + 1;
        *(uint128_t *)(local_228 + (v146 << 4) + 32) = v147;
        if (v60 == (uint32_t)v2) goto L_14267cf0a;
        v5 = v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v60 & 7));
        xmm13 = v4;
    }
    return v145;
}

int8_t sub_14267d1a0(struct s_14267d1a0_0 *a1, struct s_14267d1a0_1 *a2)
{
    uint128_t xmm13;
    int32_t v1, v10, v27, v43, v63, v79, v94, v124, v144;
    uint64_t v2, v3, v8, v9, v11, v45, v46, v61, v62, v111, v112, v114, v115, v117, v118, v119, v121,
        v123, v126, v128, v130, v147;
    uint128_t v4, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v39, v40, v41, v42, v44, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58,
        v59, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85,
        v86, v87, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v105, v106, v107, v108,
        v113, v122, v127, v131, v132, v133, v134, v135, v136, v137, v138, v143, v145, v148;
    uint8_t v5, v64, v146;
    uint32_t v12, v28, v60, v109, v110, v116, v120, v125, v129, v139, v141;
    float v13, v22, v37, v38, v54, v55, v73, v74, v88, v89, v103, v104;
    void *v140, *v142;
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
        v9 = (int64_t)(int32_t)v3 * 12;
        v10 = *(uint32_u *)(g_146208400 + v9);
        v11 = (uint64_t)local_228 + (v8 << 4) + 176;
        if (v10 < 0 || ((uint32_t)v5 >> ((uint32_t)v10 & 7)) & 1) {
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
                if (__builtin_expect(!!(v13 > -2.0f), 1)) {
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
        v27 = *(uint32_u *)(g_146208404 + v9);
        if (v27 < 0) {
            v28 = v8;
        } else if (((uint32_t)v5 >> ((uint32_t)v27 & 7)) & 1) {
            v28 = v8;
        } else {
            v29 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v27 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v29, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v29, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 1)) {
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v4), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                if (!(v37 > v13)) {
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
        v43 = *(uint32_u *)(g_146208408 + v9);
        if (v43 >= 0 && !(((uint32_t)v5 >> ((uint32_t)v43 & 7)) & 1)) {
            v44 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v43 << 4) + 176), *(uint128_u *)v11);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v44, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) == 0), 0)) {
                v45 = (uint32_t)v43;
                v46 = v43;
                v12 = v43;
                goto L_b18;
            }
            v47 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v4), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
            if (__builtin_expect(!!(!(v54 > v13)), 1)) {
                v55 = v54 - v13;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
                    v56 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                    v57 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                    v58 = v_fmuladd32x4(v57, v7, v_fmul32x4(v6, v56));
                    v59 = v_fmuladd32x4(v57, v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v56));
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v59, 0) & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v58, 0) & ((v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                        v13 = v54;
                        xmm13 = v51;
                        v28 = v43;
                    }
                }
            } else {
                v13 = v54;
                xmm13 = v51;
                v28 = v43;
            }
        }
        if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
            v12 = 0xffffffff;
            v60 = v28;
            v4 = xmm13;
            goto L_b58;
        }
        v45 = v12;
        v46 = v45;
    L_b18:
        v61 = (uint64_t)local_228 + (v46 << 4) + 176;
        v62 = v46 * 12;
        v63 = *(uint32_u *)(g_146208400 + v62);
        v64 = v5 | (uint8_t)(((uint32_t)v5 >> ((uint32_t)v3 & 7)) & 1 ? (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)v45 & 7)) : 0);
        if (__builtin_expect(!!(v63 >= 0 && !(((uint32_t)v64 >> ((uint32_t)v63 & 7)) & 1)), 0)) {
            v65 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v63 << 4) + 176), *(uint128_u *)v61);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v65, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v65, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                v71 = v_shuffle32x4(v_fmul32x4(v70, v4), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                if (__builtin_expect(!!(!(v73 > v13)), 1)) {
                    v74 = v73 - v13;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74)) {
                        v75 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v76 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v77 = v_fmuladd32x4(v76, v7, v_fmul32x4(v6, v75));
                        v78 = v_fmuladd32x4(v76, v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v75));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v78, 0) & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v77, 0) & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v73;
                            xmm13 = v70;
                            v28 = v63;
                        }
                    }
                } else {
                    v13 = v73;
                    xmm13 = v70;
                    v28 = v63;
                }
            }
        }
        v79 = *(uint32_u *)(g_146208404 + v62);
        if (v79 >= 0 && !(((uint32_t)v64 >> ((uint32_t)v79 & 7)) & 1)) {
            v80 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v79 << 4) + 176), *(uint128_u *)v61);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v80, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v80, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0) {
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = v_fcmp_olt32x4(0, v83) & v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                v86 = v_shuffle32x4(v_fmul32x4(v85, v4), 0, 0, 1, 2, 7);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
                if (!(v88 > v13)) {
                    v89 = v88 - v13;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89)), 1)) {
                        v90 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v91 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v92 = v_fmuladd32x4(v91, v7, v_fmul32x4(v6, v90));
                        v93 = v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 4, 7), v90));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v93, 0) & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v92, 0) & ((v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) == 0) {
                            v13 = v88;
                            xmm13 = v85;
                            v28 = v79;
                        }
                    }
                } else {
                    v13 = v88;
                    xmm13 = v85;
                    v28 = v79;
                }
            }
        }
        v94 = *(uint32_u *)(g_146208408 + v62);
        if (v94 < 0) {
            v5 = v64;
            v60 = v28;
            v4 = xmm13;
        } else if (((uint32_t)v64 >> ((uint32_t)v94 & 7)) & 1) {
            v5 = v64;
            v60 = v28;
            v4 = xmm13;
        } else {
            v95 = v_fsub32x4(*(uint128_t *)(local_228 + ((int64_t)v94 << 4) + 176), *(uint128_u *)v61);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v95, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v95, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)))) & 7) != 0), 0)) {
                v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
                v101 = v_shuffle32x4(v_fmul32x4(v100, v4), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                if (!(v103 > v13)) {
                    v104 = v103 - v13;
                    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104))) {
                        v5 = v64;
                        v60 = v28;
                        v4 = xmm13;
                    } else {
                        v105 = v_shuffle32x4(xmm13, xmm13, 2, 0, 5, 7);
                        v106 = v_fneg32x4(v_shuffle32x4(xmm13, xmm13, 1, 2, 4, 7));
                        v107 = v_fmuladd32x4(v106, v7, v_fmul32x4(v6, v105));
                        v108 = v_fmuladd32x4(v106, v_shuffle32x4(v100, v100, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 1, 2, 4, 7), v105));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fcmp_une32x4(v108, 0) & ((v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fcmp_une32x4(v107, 0) & ((v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                            v5 = v64;
                            v60 = v28;
                            v4 = xmm13;
                        } else {
                            v60 = v94;
                            v13 = v103;
                            v4 = v100;
                            v5 = v64;
                        }
                    }
                } else {
                    v60 = v94;
                    v13 = v103;
                    v4 = v100;
                    v5 = v64;
                }
            } else {
                v5 = v64;
                v60 = v28;
                v4 = xmm13;
            }
        }
    L_b58:
        if (v12 != (uint32_t)v2) {
            if (v60 != (uint32_t)v3) goto continue_14267daf2;
            return 0;
        }
    L_14267dc5a:
        v109 = *(uint32_u *)&local_228[160];
        if ((int32_t)v109 <= 2) {
            return 0;
        }
        v110 = v109 - 1;
        v111 = (uint64_t)local_228 + ((uint64_t)v110 << 4);
        if (!(*(float_u *)&local_228[36] > *(float_u *)(v111 + 36))) {
            v112 = v111 + 32;
            v113 = *(uint128_t *)v112;
            *(uint32_u *)&local_228[160] = v110;
            v114 = (uint64_t)v110 + 1;
            do {
                v115 = v112 - 16;
                v114 = v114 - 1;
                *(uint128_t *)v112 = *(uint128_t *)v115;
                v112 = v115;
            } while (v114 > 1);
            v116 = *(uint32_u *)&local_228[160];
            *(uint128_t *)&local_228[32] = v113;
            v117 = v116 + 1;
        } else {
            v118 = (uint64_t)(v109 >> 1) << 4;
            v119 = 0;
            v120 = 0xffffffff;
            do {
                v121 = (uint64_t)local_228 + v119 + 32;
                v122 = *(uint128_t *)v121;
                v123 = (uint64_t)local_228 + ((uint64_t)(*(uint32_u *)&local_228[160] + v120) << 4) + 32;
                *(uint128_t *)v121 = *(uint128_t *)v123;
                v119 = v119 + 16;
                *(uint128_t *)v123 = v122;
                v120 = v120 - 1;
            } while (v118 != v119);
            v117 = *(uint32_u *)&local_228[160];
        }
        *(uint32_u *)&local_228[160] = v117 + 1;
        *(uint128_t *)(local_228 + ((int64_t)(int32_t)v117 << 4) + 32) = *(uint128_t *)&local_228[32];
        v124 = *(uint32_u *)&local_228[160];
        if (v124 < 2) {
            v125 = a1->f0x240_32;
        } else {
            v126 = (int64_t)v124 << 4;
            v127 = *(uint128_t *)&local_228[32];
            v128 = 16;
            v129 = a1->f0x2a0_32;
            v125 = a1->f0x240_32;
            do {
                v130 = (uint64_t)local_228 + v128;
                v131 = *(uint128_t *)(v130 + 32);
                v132 = v_fsub32x4(v131, v127);
                v133 = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
                v134 = rcpps(v133);
                v135 = *(uint32_u *)(v130 + 40);
                v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                v137 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v133, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134), v_shuffle32x4(v132, v132, 1, 1, 3, 3));
                v138 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
                if (v_fcmp_olt32x4(v138, v136) != 0) {
                    v139 = v125 + 1;
                    v140 = (void *)a1 + ((uint64_t)v125 << 2);
                    *(uint32_u *)(v140 + 496) = (uint32_t)(v127 >> 32);
                    *(uint32_u *)(v140 + 512) = (uint32_t)(v127 >> 64);
                    *(uint32_u *)(v140 + 528) = (uint32_t)(v131 >> 64);
                    *(uint32_u *)(v140 + 544) = v137;
                    a1->f0x240_32 = v139;
                    v125 = v139;
                } else if (v_fcmp_olt32x4(v136, v138) != 0) {
                    v141 = v129 + 1;
                    v142 = (void *)a1 + ((uint64_t)v129 << 2);
                    *(uint32_u *)(v142 + 592) = (uint32_t)(v131 >> 32);
                    *(uint32_u *)(v142 + 608) = (uint32_t)(v131 >> 64);
                    *(uint32_u *)(v142 + 624) = (uint32_t)(v127 >> 64);
                    *(uint32_u *)(v142 + 640) = v137;
                    a1->f0x2a0_32 = v141;
                    v129 = v141;
                }
                v128 = v128 + 16;
                v127 = v131;
            } while (v126 != v128);
        }
        v143 = (uint128_t)as_u32((float)(int32_t)v125);
        *(uint128_t *)((void *)a1 + 560) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v143, v143, 0, 0, 0, 0));
        v144 = a1->f0x2a0_32;
        v145 = (uint128_t)as_u32((float)v144);
        *(uint128_t *)((void *)a1 + 656) = v_fcmp_olt32x4(u128(0x4040000040000000, 0x3f80000000000000), v_shuffle32x4(v145, v145, 0, 0, 0, 0));
        v146 = (v144 > 0) & ((int32_t)v125 > 0);
        break;
    continue_14267daf2:
        v147 = *(int32_u *)&local_228[160] - (uint64_t)(v13 == 1.0f);
        v3 = v60;
        v148 = *(uint128_t *)(local_228 + (v3 << 4) + 176);
        *(uint32_u *)&local_228[160] = v147 + 1;
        *(uint128_t *)(local_228 + (v147 << 4) + 32) = v148;
        if (v60 == (uint32_t)v2) goto L_14267dc5a;
        v5 = v5 | (uint8_t)((uint32_t)1 << ((uint8_t)v60 & 7));
        xmm13 = v4;
    }
    return v146;
}
