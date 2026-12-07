#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be22c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_140be22c0(void *a1, struct s_140be22c0_1 *a2, uint64_t a3)
{
    struct s_140be22c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46,
        v47, v48, v51, v52, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71;
    float v12, v18, v45, v49, v50, v53, v55;
    struct s_140be22c0_33 *v20;
    uint8_t v42;
    uint64_t v44;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (struct s_140be22c0_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v2 = *(uint32_u *)(g_14615eac0 + ((uint64_t)(v1->f0x17e8_32 == -1) << 2));
    }
    sub_140be2aa0(&local_108, a2, (a3 & 0xffffffffffffff00) | 1);
    sub_144f7ac60(&local_118);
    v3 = local_108;
    v4 = local_118;
    sub_140be28f0(&local_148, a2, 1, 1);
    v5 = sub_1451289a0(sub_144d9f7c0(a2->f0x9c_32) + 5264, a2, 2);
    *(uint128_t *)a1 = local_108;
    if (!(as_f32((uint32_t)v5) > 0.5f)) {
        return;
    }
    v6 = local_148;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v9) > 1.1920929e-7f)) {
        return;
    }
    v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v12 = as_f32((uint32_t)v5) + -0.5f;
    local_158 = v10;
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v10));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)local_178 = 0;
    if (v12 != 0.0f) {
        v18 = v12 * 5.0000005f;
        *(uint128_t *)local_178 = ~insert128(v5, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    }
    v19 = (uint32_t)v2;
    local_168 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v20 = (struct s_140be22c0_33 *)sub_140be2d00(__noarg);
    if (v20 == NULL) {
        sub_144f2b0e0(&local_128);
        v21 = local_128;
    } else {
        v22 = *(uint128_t *)(((v20->f0x29c_8 & 2) != 0 ? (uint64_t)v20 + 208 : (uint64_t)v20 + 32) + 48);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    }
    v24 = *(uint128_t *)((void *)a2 + 112);
    local_138 = v3;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    sub_1452445a0(local_f8, &local_138);
    v27 = *(uint128_t *)local_f8;
    v28 = *(uint128_t *)&local_f8[32];
    v29 = *(uint128_t *)&local_f8[16];
    v30 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
    v32 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v33 = v_shuffle32x4(v30, v31, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v30, v31, 2, 6, 3, 7);
    v35 = (uint32_t)v21;
    v36 = (uint32_t)v26;
    v37 = v_fmuladd32x4(v32, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v32, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33)))))));
    v38 = rsqrtps(v9);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v9, v_fmul32x4(v38, v38)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v6);
    v40 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v39, v_fmul32x4(v13, local_168))), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) >= -0.05f) {
        v42 = 1;
    } else {
        v43 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v37, v2, 0, 4, 2, 3), 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) == 0.0f), 0, 32) & 0x3f800000, 0x3f80000000000000, 0, 5, 6, 7));
        v42 = as_f32((uint32_t)v43) == as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
    }
    v44 = sub_144e6ea40(a2->f0x9c_32);
    if (v44 == 0) {
        v45 = 0.12217305f;
    } else {
        v45 = *(float_u *)(g_146177590 + ((uint64_t)((int32_t)sub_1402648b0(sub_144e6e9f0(v44), 0xc303d231) > 3) << 2));
    }
    v46 = v_shuffle32x4(v_fmul32x4(v39, v3), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), local_158));
    v49 = 0.9f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) & 0x7fffffff);
    if (v49 != 0.0f) {
        v50 = v49 * 3.3333333f;
        v51 = ~insert128(0x3f666666, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50)), 0, 32);
    } else {
        v51 = 0;
    }
    v52 = insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) != 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v37 & 0x7fffffff) * 2.5f)), 0, 32);
    if (v42 != 0) {
        v45 = 0.43633232f;
    }
    v53 = as_f32((uint32_t)v52) * *(float_u *)local_178 * v45;
    v54 = *(uint128_t *)a1;
    v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2))), insert128(v52, as_u32(v53 * as_f32((uint32_t)v51)), 0, 32), insert128(v51, as_u32(f32_fma(-v53, as_f32((uint32_t)v51), -0.0f)), 0, 32)));
    v56 = (uint128_t)as_u32(v55 * 0.63661975f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v64 = v59 & u128(0x100000001, 0x100000001);
    v65 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_select32x4(v_eq32x4(v64, 0), v63, v65);
    v67 = v_select32x4(v_sub32x4(0, v64), v63, v65);
    v68 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v69 = v_fmul32x4(v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), v54);
    v70 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
    v71 = v_fadd32x4(v69, v70);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v70, v69), v71, 0, 4, 1, 5), v_shuffle32x4(v54, v71, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
