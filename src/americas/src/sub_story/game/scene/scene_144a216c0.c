#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a216c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"

int32_t sub_144a216c0(struct class_1462e6510 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3;
    float v2;
    uint64_t v4, v100;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    uint32_t local_14c;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = a5;
    v2 = *(float_u *)a4;
    if (1e-6f > v2) {
        return sub_144a1ea50(a1, a2, a3, v1);
    }
    if (!(v2 > 0.999999f)) {
        if ((uint8_t)sub_144a1ea50(a1, a2, local_148, v1) == 0) {
            v3 = 0;
        } else {
            v4 = sub_140047dc0(class_1462e6510__vf22(a1), a2, &local_14c);
            v3 = v4;
            if ((uint8_t)v4 != 0) {
                class_1462e6510__vf27(a1, local_14c, local_108);
                v5 = *(uint128_t *)local_148;
                v6 = *(uint128_t *)&local_148[16];
                v7 = *(uint128_t *)&local_148[32];
                v8 = *(uint32_u *)&local_148[40];
                v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                v10 = *(uint32_u *)&local_108[40];
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
                v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
                v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = rsqrtps(v15);
                v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
                v18 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
                v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
                v20 = v_fadd32x4(v17, v19);
                v21 = v_fsub32x4(v17, v19);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
                v25 = (uint32_t)v22;
                v26 = *(uint32_u *)local_148;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint32_u *)&local_148[20];
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = *(uint128_t *)&local_108[32];
                v31 = *(uint128_t *)&local_108[16];
                v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
                v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v9) & v_fcmp_olt32x4(v29, v9), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
                v34 = *(uint128_t *)local_108;
                v35 = v_shuffle32x4(v30, v_shuffle32x4(v34, v31, 0, 5, 2, 3), 4, 5, 2, 3);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
                v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
                v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v39 = (uint32_t)v_fcmp_olt32x4(0, v37);
                v40 = rsqrtps(v38);
                v41 = v_shuffle32x4(v_shuffle32x4(v31, v30, 4, 5, 2, 3), v34, 2, 0, 5, 4);
                v42 = v_shuffle32x4(v_shuffle32x4(v34, v31, 4, 5, 2, 3), v30, 0, 5, 2, 3);
                v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
                v44 = v_fadd32x4(v41, v43);
                v45 = v_fsub32x4(v41, v43);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v47 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
                v48 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
                v49 = (uint32_t)v46;
                v50 = *(uint32_u *)local_108;
                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                v52 = *(uint32_u *)&local_108[20];
                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v54 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v11) & v_fcmp_olt32x4(v51, v11), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v38, 4, 1, 2, 3)))));
                v55 = v_fmul32x4(v54, v33);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_fmax_x86_32x4(v58, v57);
                v60 = rcpps(v59);
                v61 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v59), v59, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v62 = rsqrtps(v61);
                v63 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                v64 = v_fmul32x4(v63, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60));
                v65 = rcpps(v64);
                v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v67 = v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64);
                v68 = v_fmul32x4(v67, v67);
                v69 = v_fmul32x4(v68, v68);
                v70 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v66 & ((v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v67)));
                v71 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
                v72 = *(uint32_u *)a4;
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v73));
                v75 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v57, v58), v_select32x4(v_fcmp_olt32x4(v71, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v70, v_select32x4(v_fcmp_olt32x4(v63, v71), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v70)), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73, 0, 4, 1, 5));
                v76 = v_fround_rne32x4(v_fmul32x4(v75, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v77 = v_fmuladd32x4(v76, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v75);
                v78 = v_fmul32x4(v77, v77);
                v79 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v80 = rcpps(v63);
                v81 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v76) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v79, v77), v_fmuladd32x4(v_fneg32x4(v77), v79, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80));
                v82 = v_shuffle32x4(v81, v81, 1, 1, 5, 5);
                v83 = (uint32_t)v81;
                v84 = v_fmuladd32x4(v54, v_select32x4(v_fcmp_olt32x4(v57, v58), v82 ^ u128(0x8000000080000000, 0x8000000080000000), v82), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v33));
                v85 = v_fmul32x4(v84, v84);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_select32x4(v_fcmp_oeq32x4(v63, v71), v33, v_fmul32x4(v84, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88)));
                v90 = v_fadd32x4(v89, v89);
                v91 = v_shuffle32x4(v89, v89, 3, 3, 7, 7);
                v92 = v_shuffle32x4(v89, v89, 1, 2, 4, 7);
                v93 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
                v94 = v_shuffle32x4(v89, v89, 2, 0, 5, 7);
                v95 = v_fmuladd32x4(v94, v90, v_fmul32x4(v93, v91));
                v96 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
                v97 = v_fmuladd32x4(v_fneg32x4(v91), v96, v_fmul32x4(v92, v90));
                v98 = v_fmuladd32x4(v_fneg32x4(v96), v94, v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a3 = v_shuffle32x4(v97, v_shuffle32x4(v98, v95, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(a3 + 16) = v_shuffle32x4(v95, v_shuffle32x4(v97, v98, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(a3 + 32) = v_shuffle32x4(v98, v_shuffle32x4(v95, v97, 0, 5, 2, 3), 4, 5, 2, 3);
                v99 = *(uint128_t *)&local_148[48];
                *(uint128_t *)(a3 + 48) = v_fmuladd32x4(v73, v_fsub32x4(*(uint128_t *)&local_108[48], v99), v99);
            }
        }
    } else {
        v100 = sub_140047dc0(class_1462e6510__vf22(a1), a2, local_148);
        v3 = v100;
        if ((uint8_t)v100 != 0) {
            class_1462e6510__vf27(a1, *(uint32_u *)local_148, a3);
        }
    }
    return v3;
}
