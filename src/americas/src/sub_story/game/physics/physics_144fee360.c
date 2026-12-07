#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fee360.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/physics/physics_144feeef0.h"
#include "americas/src/sub_story/game/physics/physics_144fef0d0.h"

int32_t sub_144fee360(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123;
    struct s_144fee360_32 *v27;
    uint32_t v45;
    struct s_144feedf0_0 *v113;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint128_t local_278;
    uint8_t local_268[112];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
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

    v1 = *(uint128_t *)a3;
    *(uint128_t *)local_298 = *(uint128_t *)(a3 + 16);
    v2 = *(uint128_t *)local_298;
    local_2a8 = *(uint128_t *)(a3 + 32);
    v3 = local_2a8;
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v12 = rcpps(v11);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v6);
    }
    v13 = *(uint128_t *)a2;
    v14 = *(uint128_t *)(a2 + 16);
    v15 = *(uint128_t *)(a1 + 80);
    v16 = *(uint128_t *)a4;
    v17 = v_fsub32x4(v14, v13);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v6), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), 0);
    if ((*(uint8_t *)(a1 + 31) & 0x20) != 0 && v20 == 0) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = sub_140135d00(local_298, &local_2a8);
        v2 = *(uint128_t *)local_298;
        v3 = local_2a8;
        v20 = v_eq32x4(v21, v21);
        rsi = (uint64_t)local_298;
    }
    v22 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3), v16);
    v23 = v_fadd32x4(v16, v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3));
    v24 = v_fcmp_olt32x4(*(uint128_t *)(a2 + 32), v23) & v_fcmp_olt32x4(v22, *(uint128_u *)(a2 + 48));
    v25 = (uint32_t)v24;
    if ((v_shuffle32x4(v24, v24, 1, 1, 5, 5) & v_shuffle32x4(v25, v25, 0, 0, 0, 0) & v20 & v_shuffle32x4(v24, v24, 2, 2, 6, 6)) == 0) {
        return 0;
    }
    v26 = v_fadd32x4(v16, v15);
    v27 = (struct s_144fee360_32 *)a5;
    *(uint128_t *)&local_268[96] = v15;
    v28 = v_shuffle32x4(v_fmul32x4(v1, v6), 0, 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_298[16] = v26;
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v32);
    v34 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_268[80] = v33;
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v32), v26) & v_fcmp_olt32x4(0, v33) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v36 = local_2a8;
        v37 = *(uint128_t *)local_298;
        local_198 = v6;
        local_1c8 = v1;
        local_1d8 = v26;
        local_1e8 = v14;
        local_1f8 = v13;
        local_1a8 = v36;
        local_1b8 = v37;
        sub_144fef0d0(&local_188, &local_1f8, &local_1e8, &local_1d8, &local_1c8, &local_1b8, &local_1a8, &local_198, &local_2b8, local_268, &local_278);
        if (local_188 != 0) {
            local_f8 = v6;
            v38 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fmuladd32x4(*(uint128_t *)local_268, v16, local_2b8);
            v43 = local_278;
            local_e8 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_278));
            v44 = *(uint128_t *)local_268;
            local_d8 = v43;
            local_108 = v44;
            local_2b8 = v42;
            local_118 = local_2b8;
            v45 = (uint32_t)sub_144feed00(a1, &local_118, &local_108, &local_f8, &local_e8, &local_d8, v27);
            return v45;
        }
        v26 = *(uint128_t *)&local_298[16];
        rsi = a1;
    }
    if (*(uint8_t *)(a1 + 96) != 1) {
        return 0;
    }
    v46 = v_fcmp_olt32x4(v_fsub32x4(v13, v26), v23) & v_fcmp_olt32x4(v22, v_fadd32x4(v13, v26));
    v47 = (uint32_t)v46;
    if ((v_shuffle32x4(v47, v47, 0, 0, 0, 0) & v_shuffle32x4(v46, v46, 1, 1, 5, 5) & v_shuffle32x4(v46, v46, 2, 2, 6, 6)) == 0) {
        return 0;
    }
    v48 = v_fsub32x4(v3, v1);
    v49 = v_fsub32x4(v13, v1);
    v50 = v_fsub32x4(v2, v1);
    v51 = v_fsub32x4(v49, v48);
    v52 = v_fsub32x4(v49, v50);
    v53 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v48, v49), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    local_2c8 = v53;
    *(uint128_t *)&local_268[32] = v54;
    v56 = v_shuffle32x4(v_fmul32x4(v50, v52), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v50, v51), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v52, v48), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    *(uint128_t *)&local_268[16] = v57;
    *(uint128_t *)&local_268[48] = v55;
    v61 = v_fadd32x4(v_shuffle32x4(v59, v55, 0, 2, 4, 6), v_shuffle32x4(v59, v55, 1, 3, 5, 7));
    *(uint128_t *)&local_268[64] = v59;
    v62 = v_shuffle32x4(v_fmul32x4(v51, v48), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v58, 0, 2, 4, 6), v_shuffle32x4(v62, v58, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v56, v62, 0, 2, 4, 6), v_shuffle32x4(v56, v62, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v66, v55, 0, 2, 4, 6), v_shuffle32x4(v66, v55, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v64, 0, 2, 4, 6), v_shuffle32x4(v71, v64, 1, 3, 5, 7));
    v73 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 0, 2, 5, 7)), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 6, 7), v70, 0, 4, 1, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 6, 7), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0, 4, 1, 5)));
    v74 = local_2c8;
    v75 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
    v76 = *(uint128_u *)&local_268[32];
    v77 = v_fadd32x4(v_shuffle32x4(v74, v76, 0, 2, 4, 6), v_shuffle32x4(v74, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v75, 0, 2, 4, 6), v_shuffle32x4(v77, v75, 1, 3, 5, 7));
    v79 = v_fsub32x4(v78, v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    local_2c8 = v78;
    v80 = v_shuffle32x4(v79, v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), 0, 1, 7, 7);
    v81 = rcpps(v80);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81), v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v79, 2, 6, 3, 7), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), 0, 4, 1, 5));
    v83 = (uint32_t)v73;
    v84 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v73, v73, 2, 2, 6, 6)), v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v85 = rcpps(v84);
    v86 = v_fmul32x4(v73, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85));
    v87 = v_fcmp_ole32x4(v_shuffle32x4(v73, 0, 0, 5, 6, 7), pshufb(v79, u128(0xf0e0d0c0f0e0d0c, 0xb0a090880808080)));
    v88 = (uint32_t)v87;
    v89 = v_select32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0) & v_shuffle32x4(v87, v87, 1, 1, 5, 5) & v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v_fsub32x4(v48, v50), v_shuffle32x4(v82, v82, 2, 2, 6, 6), v50), v_fmuladd32x4(v48, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmul32x4(v50, v_shuffle32x4(v86, v86, 1, 1, 5, 5))));
    v90 = *(uint128_u *)&local_268[48];
    v91 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v89, v73, 5, -1, -1, -1), v70, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v64, 0, 2, 4, 6), v_shuffle32x4(0, v64, 1, 3, 5, 7)));
    v92 = (uint32_t)v91;
    v93 = *(uint128_t *)&local_268[16];
    v94 = v_fadd32x4(v_shuffle32x4(v93, 0, 0, 2, 4, 6), v_shuffle32x4(v93, 0, 1, 3, 5, 7));
    v95 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v70);
    v96 = (uint32_t)v95;
    v97 = *(uint128_t *)&local_268[64];
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v73, 0, 2, 6, 3, 7), v98, 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(0, v90, 0, 2, 4, 6), v_shuffle32x4(0, v90, 1, 3, 5, 7)));
    v100 = (uint32_t)v99;
    v101 = (uint32_t)v82;
    v102 = v_fadd32x4(v_shuffle32x4(v58, 0, 0, 2, 4, 6), v_shuffle32x4(v58, 0, 1, 3, 5, 7));
    v103 = v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v98);
    v104 = (uint32_t)v103;
    v105 = v_fcmp_ole32x4(local_2c8, 0);
    v106 = (uint32_t)v105;
    v107 = v_fadd32x4(v1, v_select32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0) & v_shuffle32x4(v105, v105, 1, 1, 5, 5), 0, v_select32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0) & v_shuffle32x4(v103, v103, 1, 1, 5, 5), v50, v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0) & v_shuffle32x4(v99, v99, 1, 1, 5, 5) & v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmul32x4(v50, v_shuffle32x4(v101, v101, 0, 0, 0, 0)), v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0) & v_shuffle32x4(v95, v95, 1, 1, 5, 5), v48, v_select32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5) & v_shuffle32x4(v92, v92, 0, 0, 0, 0) & v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v48), v89))))));
    v108 = v_fsub32x4(v13, v107);
    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = *(uint128_t *)&local_298[16];
    if ((v_fcmp_uge32x4(v111, v_fmul32x4(v112, v112)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if ((v27->f0x60_64 & *(uint64_u *)(a1 + 8)) != 0) {
        return 0;
    }
    local_138 = 0;
    v113 = (struct s_144feedf0_0 *)sub_144feeef0(a1, &local_138);
    v45 = (rsi & 0xffffffffffffff00) | 1;
    if (v113 == NULL) {
        return v45;
    }
    v114 = *(uint128_t *)&local_268[80];
    if ((v_fcmp_uge32x4(0, v114) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v115 = v6;
    } else {
        v116 = rsqrtps(v111);
        v117 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v111, v_fmul32x4(v116, v116)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116);
        v115 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v111), v_fmul32x4(v108, v117), v6);
        v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v111) & v_fmul32x4(v111, v117);
    }
    v118 = *(uint128_t *)&local_268[96];
    v119 = v_fmuladd32x4(v115, *(uint128_u *)a4, v107);
    local_128 = v6;
    local_158 = v115;
    v120 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    local_148 = v119;
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = rsqrtps(v122);
    local_168 = v_fadd32x4(v_fsub32x4(v118, v114), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v122));
    local_178 = 0;
    sub_144feedf0(v113, &local_148, &local_158, &local_128, &local_168, &local_178, v27);
    return v45;
}
