#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d480.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/physics/physics_144fef0d0.h"

int32_t sub_141b0d480(struct s_144feed00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    void *v6;
    uint64_t v17, v28, v29, v30, v75;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_218[32];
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
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)(a4 + 16);
    v3 = *(uint128_t *)(a4 + 32);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = (void *)a5;
    v7 = v_fsub32x4(v3, v2);
    v8 = v_fsub32x4(v1, v2);
    v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = rcpps(v14);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v9);
    }
    v16 = v_fcmp_une32x4(0, *(uint128_u *)v6);
    v17 = a6;
    v18 = v_fsub32x4(v4, v5);
    *(uint128_t *)&local_218[16] = v4;
    if ((v16 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_158 = v2;
        local_138 = v9;
        local_148 = v3;
        local_168 = v1;
        v19 = *(uint128_t *)&local_218[16];
        v20 = *(uint128_t *)v6;
        local_198 = v5;
        local_188 = v19;
        local_178 = v20;
        sub_144fef0d0(&local_128, &local_198, &local_188, &local_178, &local_168, &local_158, &local_148, &local_138, local_118, &local_1f8, local_218);
        if (local_128 == 0) {
            return 0;
        }
        v21 = v_fmuladd32x4(v18, *(uint128_u *)local_218, v5);
        local_248 = v17;
        local_258 = (uint64_t)&local_1b8;
        local_1c8 = v9;
        local_250 = (uint64_t)&local_1a8;
        v22 = v_fsub32x4(v21, *(uint128_u *)&local_218[16]);
        local_1e8 = v21;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = *(uint128_t *)local_218;
        local_1b8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        local_1a8 = v27;
        local_1d8 = local_1f8;
        v28 = (uint64_t)&local_1e8;
        v29 = (uint64_t)&local_1d8;
        v30 = (uint64_t)&local_1c8;
    } else {
        v31 = v_fsub32x4(v2, v1);
        v32 = v_fsub32x4(v3, v1);
        v33 = v_fsub32x4(v5, v1);
        v34 = v_shuffle32x4(v_fmul32x4(v32, v31), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_shuffle32x4(v_fmul32x4(v9, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = rcpps(v41);
        v44 = v_shuffle32x4(v_fmul32x4(v9, v33), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
        v47 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v48 = v_fmuladd32x4(v46, v18, v33);
        *(uint128_t *)local_218 = v46;
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_shuffle32x4(v_fmul32x4(v48, v32), 0, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v_fmul32x4(v48, v31), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v55 = v_fmul32x4(v42, v50);
        v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v58 = rcpps(v55);
        v59 = v_fmuladd32x4(v_fmul32x4(v38, v38), v_fmuladd32x4(v_fmuladd32x4(v55, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = v_fmul32x4(v59, v55);
        v61 = rcpps(v60);
        v62 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61);
        v63 = v_fmul32x4(v62, v_fmuladd32x4(v57, v42, v_fneg32x4(v_fmul32x4(v38, v56))));
        v64 = v_fmul32x4(v62, v_fmuladd32x4(v56, v50, v_fneg32x4(v_fmul32x4(v38, v57))));
        v65 = v_shuffle32x4(v_shuffle32x4(v63, v_fadd32x4(v63, v64), 0, 4, 1, 5), v_shuffle32x4(v64, v46, 0, 4, 1, 5), 0, 4, 1, 5);
        v66 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v65) & v_fcmp_ole32x4(v65, u128(0x3f8000003f800008, 0x3f8000083f800008));
        v67 = (uint32_t)v66;
        if ((~v_eq32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0) & v_shuffle32x4(v66, v66, 1, 1, 5, 5) & (v_shuffle32x4(v66, v66, 2, 2, 6, 6) & v_shuffle32x4(v66, v66, 3, 3, 7, 7)), 0) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v68 = v_fmuladd32x4(v18, v46, v5);
        v69 = v_fsub32x4(v68, *(uint128_u *)&local_218[16]);
        local_248 = v17;
        local_e8 = v9;
        local_f8 = v9;
        local_250 = (uint64_t)&local_c8;
        local_258 = (uint64_t)&local_d8;
        local_108 = v68;
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        v74 = *(uint128_t *)local_218;
        local_d8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
        local_c8 = v74;
        v28 = (uint64_t)&local_108;
        v29 = (uint64_t)&local_f8;
        v30 = (uint64_t)&local_e8;
    }
    v75 = sub_144feed00(a1, v28, v29, v30, local_258, local_250, local_248);
    return v75;
}
