#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145444570.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"

int32_t sub_145444570(struct s_145444570_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88;
    struct s_145444570_32 *v89;
    struct s_144feedf0_0 *v90;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x40_f32;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a2;
    v6 = a1->f0x44_32;
    v7 = v_fsub32x4(v3, v2);
    v8 = *(uint128_t *)a3;
    v9 = (uint128_t)as_u32(f32_max_x86(v1 - a1->f0x24_f32, 0.0f));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4);
    v11 = v_fsub32x4(v8, v2);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v15, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = rcpps(v17);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v12);
    }
    v19 = v_fsub32x4(v5, v8);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v12), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (((v_fcmp_olt32x4(v22, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) | v_fcmp_olt32x4(v10, v22)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v23 = v_fsub32x4(v2, v8);
    v24 = v_fsub32x4(v3, v8);
    local_178 = v4;
    *(uint128_t *)local_188 = (uint128_t)as_u32(v1);
    local_158 = v5;
    v25 = v_fsub32x4(v19, v23);
    v26 = v_fsub32x4(v19, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v23, v19), 0, 0, 1, 2, 7);
    local_198 = v27;
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v24, v19), 0, 0, 1, 2, 7);
    local_168 = v29;
    v30 = v_shuffle32x4(v_fmul32x4(v25, v23), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v26, v23), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    local_148 = v32;
    v34 = v_fadd32x4(v_shuffle32x4(v31, v28, 0, 2, 4, 6), v_shuffle32x4(v31, v28, 1, 3, 5, 7));
    local_128 = v31;
    v35 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v26, v24), 0, 0, 1, 2, 7);
    local_138 = v28;
    v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v38, 0, 2, 4, 6), v_shuffle32x4(v37, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v32, v30, 0, 2, 4, 6), v_shuffle32x4(v32, v30, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v30, v36, 0, 2, 4, 6), v_shuffle32x4(v30, v36, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v40, v28, 0, 2, 4, 6), v_shuffle32x4(v40, v28, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v38, 0, 2, 4, 6), v_shuffle32x4(v45, v38, 1, 3, 5, 7));
    v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 6, 7), v44, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0, 4, 1, 5)));
    v48 = local_198;
    v49 = local_168;
    v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v35, v32, 0, 2, 4, 6), v_shuffle32x4(v35, v32, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
    local_198 = v52;
    v53 = v_fsub32x4(v52, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v54 = v_shuffle32x4(v53, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), 0, 1, 7, 7);
    v55 = rcpps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v53, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), 0, 4, 1, 5));
    v57 = (uint32_t)v47;
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v47, v47, 2, 2, 6, 6)));
    v59 = rcpps(v58);
    v60 = v_fmul32x4(v47, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
    v61 = v_fcmp_ole32x4(v_shuffle32x4(0, v47, 4, 1, 2, 3), pshufb(v53, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
    v62 = (uint32_t)v61;
    v63 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v56, v47, 5, -1, -1, -1), v44, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v38, 0, 2, 4, 6), v_shuffle32x4(0, v38, 1, 3, 5, 7)));
    v64 = (uint32_t)v63;
    v65 = (uint32_t)v56;
    v66 = local_148;
    v67 = v_fadd32x4(v_shuffle32x4(v66, 0, 0, 2, 4, 6), v_shuffle32x4(v66, 0, 1, 3, 5, 7));
    v68 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), v44);
    v69 = (uint32_t)v68;
    v70 = local_138;
    v71 = local_128;
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v47, 0, 2, 6, 3, 7), v72, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v70, 0, 2, 4, 6), v_shuffle32x4(0, v70, 1, 3, 5, 7)));
    v74 = (uint32_t)v73;
    v75 = v_fadd32x4(v_shuffle32x4(v35, 0, 0, 2, 4, 6), v_shuffle32x4(v35, 0, 1, 3, 5, 7));
    v76 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v72);
    v77 = (uint32_t)v76;
    v78 = v_fcmp_ole32x4(local_198, 0);
    v79 = (uint32_t)v78;
    v80 = v_fadd32x4(v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0) & v_shuffle32x4(v78, v78, 1, 1, 5, 5), 0, v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0) & v_shuffle32x4(v76, v76, 1, 1, 5, 5), v23, v_select32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0) & v_shuffle32x4(v73, v73, 1, 1, 5, 5) & v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmul32x4(v23, v_shuffle32x4(v65, v65, 0, 0, 0, 0)), v_select32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0) & v_shuffle32x4(v68, v68, 1, 1, 5, 5), v24, v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0) & v_shuffle32x4(v63, v63, 1, 1, 5, 5) & v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v24), v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0) & v_shuffle32x4(v61, v61, 1, 1, 5, 5) & v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v24, v23), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v23), v_fmuladd32x4(v24, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmul32x4(v23, v_shuffle32x4(v60, v60, 1, 1, 5, 5))))))))), v8);
    v81 = v_fsub32x4(local_158, v80);
    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v84, v_fmul32x4(v10, v10)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v85 = rsqrtps(v84);
    v86 = *(uint32_u *)local_188;
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v84, v_fmul32x4(v85, v85)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85);
    v88 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), local_178), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v84, v87));
    if ((v_fcmp_uge32x4(0, v88) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v89 = (struct s_145444570_32 *)a5;
    if ((a1->f0x8_64 & v89->f0x60_64) != 0) {
        return 0;
    }
    local_d8 = v88;
    v90 = (struct s_144feedf0_0 *)sub_1452f2120(a1, &local_d8);
    if (v90 == NULL) {
        return 1;
    }
    local_c8 = v12;
    local_f8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v84), v_fmul32x4(v87, v81), v12);
    local_e8 = v80;
    local_108 = v88;
    local_118 = 0;
    sub_144feedf0(v90, &local_e8, &local_f8, &local_c8, &local_108, &local_118, v89);
    return 1;
}
