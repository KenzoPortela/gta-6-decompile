#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6ee80.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_144c6ec10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146711fd0::vf41(uint64_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    float v73;
    uint8_t local_128[96];

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_128);
        v2 = *(ptr_u *)local_128;
    }
    v3 = (void *)this->f0xa0_64;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v6 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v7 = *(uint128_t *)(((char *)((void *)this)) + 240);
    v8 = *(uint128_t *)(((char *)(v3)) + 16);
    v9 = *(uint128_t *)(((char *)(v3)) + 32);
    v10 = *(uint128_t *)(((char *)(v3)) + 48);
    v11 = *(uint128_t *)(((char *)(v3)) + 64);
    *(uint128_t *)local_128 = v8;
    *(uint128_t *)&local_128[16] = v9;
    *(uint128_t *)&local_128[32] = v10;
    *(uint128_t *)&local_128[48] = v11;
    v12 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
    if (as_f32((uint32_t)v12) > as_f32((uint32_t)v13)) {
        ((uint128_t (*)(FD_ANYARGS))sub_143154910)(this, a2,   &v14);
        *(uint128_t *)&local_128[80] = v14;
        *(uint128_t *)&local_128[64] = v7;
        v15 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
        v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v23 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v24 = (uint32_t)v4;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fadd32x4(v17, v23);
        v27 = v_fsub32x4(v23, v17);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
        v30 = (uint32_t)v28;
        v31 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
        v32 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
        v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 4);
        v34 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v35 = (uint32_t)v_fcmp_olt32x4(0, v19);
        v36 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v34) & v_fcmp_olt32x4(v22, v34), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v22), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v20, 0, 5, 2, 3), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v20, 4, 1, 2, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
        v37 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
        v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
        v40 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7));
        v41 = (uint32_t)v_fcmp_olt32x4(0, v39);
        v42 = rsqrtps(v40);
        v43 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
        v44 = v_fadd32x4(v33, v43);
        v45 = v_fsub32x4(v43, v33);
        v46 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
        v47 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v49 = (uint32_t)v48;
        v50 = (uint32_t)v8;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
        v53 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v54 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v45, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v53) & v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v52), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v40, 4, 1, 2, 3), v_shuffle32x4(v49, v49, 0, 0, 0, 0)))));
        v55 = v_fmul32x4(v54, v36);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        v59 = v_fmax_x86_32x4(v58, v57);
        v60 = rcpps(v59);
        v61 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v59), v59, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v62 = rsqrtps(v61);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61);
        v64 = v_fmul32x4(v63, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60));
        v65 = rcpps(v64);
        v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v67 = v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64);
        v68 = v_fmul32x4(v67, v67);
        v69 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        v70 = v_fmul32x4(v68, v68);
        v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v67, v66 & ((v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v72 = *(uint128_t *)&local_128[64];
        v73 = as_f32((uint32_t)*(uint128_t *)&local_128[80]);
        v74 = v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0);
        v75 = (uint128_t)as_u32(1.0f - v73);
        v76 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v57, v58), v_select32x4(v_fcmp_olt32x4(v69, v63), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v63, v69), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74, 0, 4, 1, 5));
        v77 = v_fround_rne32x4(v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v78 = v_fmuladd32x4(v77, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v76);
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = rcpps(v63);
        v82 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v77) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v80, v78), v_fmuladd32x4(v_fneg32x4(v78), v80, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v81, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81));
        v83 = v_shuffle32x4(v82, v82, 1, 1, 5, 5);
        v84 = (uint32_t)v82;
        v85 = v_fmuladd32x4(v54, v_select32x4(v_fcmp_olt32x4(v57, v58), v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v36));
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = v_select32x4(v_fcmp_oeq32x4(v63, v69), v36, v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89)));
        v91 = v_fadd32x4(v90, v90);
        v92 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v93 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
        v94 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
        v95 = v_shuffle32x4(v91, v91, 1, 2, 4, 7);
        v96 = v_fmuladd32x4(v94, v91, v_fmul32x4(v95, v93));
        v97 = v_shuffle32x4(v91, v91, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v_fneg32x4(v93), v97, v_fmul32x4(v92, v91));
        v99 = v_fmuladd32x4(v_fneg32x4(v97), v94, v_fneg32x4(v_fmuladd32x4(v92, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_128 = v_shuffle32x4(v98, v_shuffle32x4(v99, v96, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v96, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_128[32] = v_shuffle32x4(v99, v_shuffle32x4(v96, v98, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v74, v_fsub32x4(v11, v72), v72);
    }
    if (v2 != NULL) {
        VCALL(v2, 64)(v2, local_128, 0);
    }
    return;
}
