#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190d6c0.h"

void sub_14190d6c0(void *a1, void *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v82, v84;
    float v6, v80, v81, v83;

    v1 = a5;
    if (__builtin_expect(!!(a3 >= 0.0f), 1)) {
        v2 = v_fsub32x4(*(uint128_t *)(a1 + 48), *(uint128_u *)(a2 + 48));
        v3 = v_fmul32x4(v2, v2);
        if (v1 == 0) {
            v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        } else {
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        }
        if (__builtin_expect(!!(v6 > a3 * a3), 1)) {
            return;
        }
    }
    if (a4 >= 0.0f) {
        v7 = *(uint128_t *)(a2 + 32);
        v8 = *(uint128_t *)(a2 + 16);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v22 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v23 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v15));
        v24 = rcpps(v22);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24));
        v26 = (uint32_t)v23;
        v27 = (uint32_t)v13;
        v28 = v_fmuladd32x4(v_fneg32x4(v21), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28), v13, 1, 3), v_shuffle64x2(v13, v21, 1, 2), 2, 0, 6, 4), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v21, 1, 3), v21, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v34 = rcpps(v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
        v36 = rcpps(v35);
        v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
        v39 = v_fmul32x4(v38, v38);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v37 & ((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v38)));
        v42 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = *(uint128_t *)(a1 + 32);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        v49 = *(uint128_t *)(a1 + 16);
        v50 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v50, v_shuffle32x4(v49, v49, 1, 2, 4, 7)));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
        v58 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
        v59 = rcpps(v58);
        v60 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v51));
        v61 = (uint32_t)v48;
        v62 = v_fmuladd32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59));
        v63 = (uint32_t)v60;
        v64 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = rsqrtps(v64);
        v66 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v67 = v_fcmp_ugt32x4(v_fadd32x4(v66, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v66, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v68 = v_select32x4(v67, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64), v48, 1, 3), v_shuffle64x2(v48, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v69 = v_select32x4(v67, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v60, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0)));
        v70 = rcpps(v68);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v69);
        v72 = rcpps(v71);
        v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
        v78 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = v_fsub32x4(v67 & v_select32x4(v_fcmp_oeq32x4(v68, v78), v_select32x4(v_fcmp_olt32x4(0, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v78), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77)), v_select32x4(v_fcmp_oeq32x4(v32, v42), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v42), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41)) & v31);
        v80 = as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2));
        v81 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v82 = fmodf(v81 + v80, 6.2831855f);
        v83 = as_f32((uint32_t)v82) - v81;
        v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v82, as_u32(v83), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v84 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v84)) > a4) {
            return;
        }
    }
    return;
}
