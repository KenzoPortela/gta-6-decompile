#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410137b0.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/scene/scene_141014060.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"

void sub_1410137b0(uint16_t a1, struct s_1410137b0_1 *a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    float v44, v45, v46, v47, v48, v49, v50, v51, v52, v98;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[12];

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_118 = a3;
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4));
    v10 = v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v12 = v_shuffle32x4(v11, v_shuffle32x4(v10, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_shuffle32x4(v9, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v9, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    sub_144f7ac60(local_d8);
    v15 = *(uint32_u *)local_d8;
    v16 = *(uint32_u *)&local_d8[4];
    v17 = *(uint32_u *)&local_d8[8];
    v18 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    sub_144f7ac60(&local_e8);
    v19 = local_e8;
    v20 = v_shuffle32x4(v_fmul32x4(v18, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v23, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = v_fmul32x4(v22, v22);
        v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v30 = v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v31 = (uint32_t)v30;
        v32 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v24), v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v18, v18, 1, 2, 4, 7)));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
        v39 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
        v40 = v_shuffle64x2(v38, v38, 1, 2);
        local_128 = v39;
        v41 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v23)), 0, 32) & v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v29)));
        v42 = cosf(v41);
        v43 = sinf(v41);
        v44 = 1.0f - as_f32((uint32_t)v42);
        v45 = as_f32((uint32_t)v38) * v44;
        v46 = as_f32((uint32_t)v40) * as_f32((uint32_t)v43);
        v47 = as_f32((uint32_t)v39) * v45;
        v48 = as_f32((uint32_t)v40) * v45;
        v49 = as_f32((uint32_t)local_128);
        v50 = v49 * as_f32((uint32_t)v43);
        v51 = as_f32((uint32_t)v38) * as_f32((uint32_t)v43);
        v52 = as_f32((uint32_t)v40) * (v49 * v44);
        v53 = v_shuffle32x4(v_shuffle32x4(insert128(v38, as_u32(f32_fma(v44, as_f32((uint32_t)v38) * as_f32((uint32_t)v38), as_f32((uint32_t)v42))), 0, 32), insert128(v40, as_u32(v46 + v47), 0, 32), 0, 4, 2, 3), insert128(v40, as_u32(v48 - v50), 0, 32), 0, 1, 4, 3);
        v54 = (uint32_t)v11;
        v55 = (uint32_t)v9;
        v56 = (uint32_t)v10;
        v57 = v_shuffle32x4(v_shuffle32x4(insert128(v39, as_u32(v47 - v46), 0, 32), insert128(v39, as_u32(f32_fma(v44, as_f32((uint32_t)v39) * as_f32((uint32_t)v39), as_f32((uint32_t)v42))), 0, 32), 0, 4, 2, 3), insert128(v40, as_u32(v52 + v51), 0, 32), 0, 1, 4, 3);
        v58 = v_shuffle32x4(v_shuffle32x4(insert128(v40, as_u32(v48 + v50), 0, 32), insert128(v40, as_u32(v52 - v51), 0, 32), 0, 4, 2, 3), insert128(v40, as_u32(f32_fma(v44, as_f32((uint32_t)v40) * as_f32((uint32_t)v40), as_f32((uint32_t)v42))), 0, 32), 0, 1, 4, 3);
        v13 = v_fmuladd32x4(v58, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v14 = v_fmuladd32x4(v58, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v12 = v_fmuladd32x4(v58, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
        v1 = *(uint128_t *)a2;
    }
    v59 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v60 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 0, 5, 2, 3);
    v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
    v63 = v_fadd32x4(v62, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
    v64 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v59, v62), v63, 0, 1, 2, 7));
    v65 = (uint32_t)v_fcmp_olt32x4(0, v63);
    v66 = rsqrtps(v64);
    v67 = v_shuffle32x4(v_shuffle32x4(v14, v12, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v68 = v_fadd32x4(v67, v61);
    v69 = v_fsub32x4(v67, v61);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v71 = v_shuffle32x4(v68, v69, 4, 1, 2, 3);
    v72 = v_shuffle32x4(v68, v69, 0, 5, 2, 3);
    v73 = (uint32_t)v70;
    v74 = (uint32_t)v13;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v77 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    v78 = v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v_shuffle32x4(v69, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v75, v77) & v_fcmp_olt32x4(v76, v77), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v68, v69, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v75, v76), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v64, 0, 5, 2, 3), v_shuffle32x4(v70, v70, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 2, 5, 4), v64, 4, 1, 2, 3)))));
    v79 = v_fmul32x4(v78, v1);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)), 0), v78 ^ u128(0x8000000080000000, 0x8000000080000000), v78);
    v82 = v_fmul32x4(v81, v1);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rcpps(v84);
    v86 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v84), v84, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v88 = rsqrtps(v87);
    v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87);
    v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v89);
    v91 = rcpps(v90);
    v92 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v93 = v_select32x4(v92, v_fmuladd32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v91, v_fneg32x4(v91)), v90);
    v94 = v_fmul32x4(v93, v93);
    v95 = v_fmul32x4(v94, v94);
    v96 = v89 ^ u128(0x8000000080000000, 0x8000000080000000);
    v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v92 & ((v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v93)));
    v98 = as_f32((uint32_t)local_118);
    v99 = (uint128_t)as_u32(1.0f - v98);
    v100 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v84, v86), v_select32x4(v_fcmp_olt32x4(v96, v89), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v84, v86), v_fadd32x4(v97, v_select32x4(v_fcmp_olt32x4(v89, v96), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v97)), v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0), 0, 4, 1, 5));
    v101 = v_fround_rne32x4(v_fmul32x4(v100, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v102 = v_fmuladd32x4(v101, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v100);
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v105 = rcpps(v89);
    v106 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v105, u128(0xbf800000bf800000, 0xbf800000bf800000))), v105, v105), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v101) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v104, v102), v_fmuladd32x4(v_fneg32x4(v102), v104, u128(0x8000000080000000, 0x8000000080000000))));
    v107 = (uint32_t)v106;
    v108 = v_fmuladd32x4(v81, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v1));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = rsqrtps(v111);
    v113 = v_select32x4(v_fcmp_oeq32x4(v89, v96), v1, v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112)));
    if ((a1 >> 10) & 1) {
        *(uint128_t *)a2 = v113;
    } else {
        v114 = (uint32_t)v113;
        v115 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
        v116 = v115 ^ u128(0x8000000080000000, 0x8000000080000000);
        v117 = v_shuffle32x4(v116, v115, 0, 5, 2, 7);
        v118 = v_shuffle32x4(v116, v115, 4, 1, 2, 7);
        local_108 = *(uint128_t *)a4;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle64x2(v115, v116, 1, 2), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), v115))));
        sub_141014060(a2, &local_f8, &local_108);
    }
    return;
}
