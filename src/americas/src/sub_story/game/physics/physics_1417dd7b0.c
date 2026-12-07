#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1417dd7b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"

int32_t sub_1417dd7b0(struct s_1417dd7b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v46;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    float v22;
    uint128_t local_218;
    uint128_t local_208;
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

    v1 = a5;
    local_1b8 = *(uint128_t *)a4;
    v2 = sub_1453e75f0(a1, a2, a3, &local_1b8, v1);
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)(a3 + 16);
    v5 = *(uint128_t *)(a3 + 32);
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fsub32x4(v3, v4);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(0, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = rcpps(v13);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
    }
    v15 = *(uint128_t *)a2;
    v16 = *(uint128_t *)(a2 + 16);
    v17 = *(uint128_t *)a4;
    v18 = *(uint128_t *)(a2 + 32);
    v19 = a1->f0x54_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = a1->f0x50_32;
    v22 = a1->f0x50_f32;
    v23 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fsub32x4(v15, v16);
    v26 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v4), v5), v17);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v27);
    v33 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v27);
    v34 = v_shuffle32x4(v_fmul32x4(v25, v8), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fcmp_olt32x4(v26, *(uint128_u *)(a2 + 48));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v33, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((a1->f0x1f_8 & 0x20) == 0) {
            return v2;
        }
        local_208 = v5;
        local_218 = u128(0x8000000080000000, 0x8000000080000000);
        v32 = v32 ^ local_218;
        v5 = local_208;
        v33 = v33 ^ local_218;
        v37 = v37 ^ local_218;
    }
    local_1f8 = v20;
    local_218 = v17;
    v38 = (uint128_t)as_u32(v22 - as_f32((uint32_t)v20));
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    local_208 = v39;
    v40 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v4), v5), v17);
    v41 = v_fcmp_olt32x4(v18, v40) & v36;
    v42 = (uint32_t)v41;
    v43 = v_fcmp_uge32x4(v37, v39);
    v44 = v_eq32x4(v43, v43);
    if (((v_fcmp_uge32x4(v32, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)) | v43 | (v_fcmp_uge32x4(0, v33) | (v_eq32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0) & v_shuffle32x4(v41, v41, 1, 1, 5, 5) & v_shuffle32x4(v41, v41, 2, 2, 6, 6), v44) ^ v44))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v2;
    }
    v45 = v_fsub32x4(v40, v26);
    v46 = (uint32_t)v2;
    v47 = v_fadd32x4(local_1f8, local_218);
    local_118 = v3;
    local_e8 = v8;
    local_108 = v4;
    local_f8 = v5;
    v48 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = rcpps(v52);
    local_1f8 = v52;
    v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
    v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v40, v26), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v16)), v25), 0, 0, 1, 2, 7);
    v56 = local_208;
    v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fmul32x4(v54, v54), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = (uint32_t)v45;
    v60 = v_fmul32x4(v54, v56);
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52) & v_fcmp_olt32x4(v_fadd32x4(v56, u128(0x3f8000003f800000, 0x3f8000003f800000)), v52);
    v62 = v_fadd32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
    v64 = v_fmul32x4(v54, v_fadd32x4(v47, v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 1, 1, 5, 5)), v_shuffle32x4(v45, v45, 2, 2, 6, 6))));
    v65 = rcpps(v62);
    v66 = rcpps(v63);
    v67 = v61 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v65, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v_fsub32x4(v64, v58)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_138 = v_fmuladd32x4(v56, v67, v47);
    v68 = v_select32x4(v61, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v66, v66), v_fadd32x4(v58, v64)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_128 = v_fmuladd32x4(v56, v68, v47);
    local_148 = v_fmuladd32x4(v68, v25, v16);
    local_158 = v_fmuladd32x4(v25, v67, v16);
    sub_1453e7bc0(&local_d8, &local_158, &local_148, &local_138, &local_128, &local_118, &local_108, &local_f8, &local_e8, &local_1e8, &local_1d8, &local_1c8);
    v69 = local_218;
    if (local_d8 != 0) {
        v70 = v_fmuladd32x4(v_fneg32x4(v_fsub32x4(v68, v67)), local_1c8, v_fneg32x4(v67));
        v71 = v_fmuladd32x4(local_1d8, v69, local_1e8);
        v72 = v_fadd32x4(local_1f8, local_208);
        v73 = local_1d8;
        local_188 = v8;
        local_198 = v73;
        v74 = v_fadd32x4(v70, u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_1e8 = v71;
        local_168 = v74;
        local_178 = v_fmul32x4(v74, v72);
        local_1a8 = local_1e8;
        v46 = (v46 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_144feed00(a1, &local_1a8, &local_198, &local_188, &local_178, &local_168, v1));
    }
    return (uint64_t)(uint32_t)v46;
}
