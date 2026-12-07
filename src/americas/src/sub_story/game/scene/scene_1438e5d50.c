#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e5d50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/peds/peds_143826fa0.h"
#include "americas/src/sub_story/game/scene/scene_1438e38b0.h"
#include "americas/src/sub_story/game/scene/scene_1438e3d70.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"

void sub_1438e5d50(struct s_1438e5d50_0 *a1, struct class_1465118d0 *a2, struct s_1438e5d50_2 *a3, float a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3, v4, v5, v6, v17, v18, v25, v26, v31, v32, v37, v41, v42;
    uint128_t v7, v10, v11, v13, v14, v20, v21, v23, v24, v27, v29, v30, v33, v35, v36, v38, v39, v40,
        v43, v44, v45, v46;
    void *v8, *v28;
    float v9, v12, v15, v16, v22, v34;
    uint8_t v19;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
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
    uint8_t local_168[149];

    v1 = a6;
    v2 = a5;
    sub_1402c93b0(a1, a2, 0);
    if (a3->f0x3d_8 != 1) {
        local_178 = 0;
        sub_14523e810((void *)a1 + 288, &local_358, (void *)a2 + 64, 1, &local_178);
    } else {
        local_358 = 0;
    }
    *(uint32_u *)local_168 = 0;
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[80] = 0;
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[116] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_168[148] = 1;
    local_188 = *(uint128_t *)((void *)a1 + 160);
    local_198 = *(uint128_t *)((void *)a3 + 64);
    sub_1438e62e0(local_168, a2, &local_358, &local_198, &local_188);
    v3 = *(uint32_u *)&local_168[144];
    v4 = a3->f0xc_32;
    v5 = a3->f0x0_32;
    v6 = a3->f0x8_32;
    v7 = *(uint128_t *)&local_168[64];
    v8 = (void *)a2 + 64;
    local_218 = v7;
    sub_1438e6380(a1, &local_1a8, v8, &local_218, v5, v6, v4, v3, a4, v2, v1);
    v9 = *(float_u *)local_168;
    v10 = local_1a8;
    v11 = (uint128_t)as_u32(v9 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_228 = v_fmul32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    sub_1402c9260(&local_228, a2);
    v12 = a3->f0x2c_f32;
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    a1->f0x5c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) * v12;
    local_1b8 = 0;
    local_1c8 = 0;
    v17 = a3->f0x8_32;
    v19 = *(uint8_t *)&local_168[148];
    v18 = a3->f0xc_32;
    local_238 = v7;
    sub_1438e6470(a1, v8, &local_238, v2, v17, v18, v19, &local_1b8, &local_1c8);
    v20 = local_1b8;
    v21 = (uint128_t)as_u32(v12 * *(float_u *)&local_168[20]);
    local_248 = v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    sub_1402c94b0(&local_248, a2);
    v22 = *(float_u *)&local_168[16];
    v23 = local_1c8;
    v24 = (uint128_t)as_u32(v22 * a3->f0x2c_f32);
    local_258 = v_fmul32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    sub_1402c94b0(&local_258, a2);
    v26 = a1->f0x30_32;
    v25 = *(uint32_u *)&local_168[136];
    v27 = *(uint128_t *)v8;
    v28 = (void *)a2 + 80;
    local_278 = *(uint128_t *)v28;
    local_268 = v27;
    local_288 = v7;
    sub_1438e3f50(&local_1d8, &local_268, &local_278, v25, &local_288, v26);
    v29 = local_1d8;
    v30 = (uint128_t)as_u32(v9 * a3->f0x2c_f32);
    local_298 = v_fmul32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
    sub_1402c9260(&local_298, a2);
    v31 = a3->f0x10_32;
    v32 = a1->f0xc_32;
    v33 = *(uint128_t *)v8;
    local_2b8 = *(uint128_t *)v28;
    local_2a8 = v33;
    sub_1438e6ce0(v32, &local_1e8, &local_2a8, &local_2b8, v31, v2);
    v34 = *(float_u *)&local_168[24];
    v35 = local_1e8;
    v36 = (uint128_t)as_u32(v34 * a3->f0x2c_f32);
    local_2c8 = v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
    sub_1402c94b0(&local_2c8, a2);
    v37 = a1->f0x18_32;
    v38 = *(uint128_t *)v8;
    local_2e8 = *(uint128_t *)v28;
    local_2d8 = v38;
    local_2f8 = v7;
    sub_1438e6d30(v37, &local_1f8, &local_2d8, &local_2e8, &local_2f8, v25);
    v39 = local_1f8;
    v40 = (uint128_t)as_u32(v34 * a3->f0x2c_f32);
    local_308 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39);
    sub_1402c94b0(&local_308, a2);
    v41 = *(uint32_u *)&local_168[128];
    v42 = a1->f0x20_32;
    v43 = *(uint128_t *)v28;
    local_328 = *(uint128_t *)((void *)a2 + 96);
    local_318 = v43;
    local_338 = v7;
    sub_1438e6de0(v42, &local_208, &local_318, &local_328, &local_338, v41);
    v44 = local_208;
    v45 = (uint128_t)as_u32(v22 * a3->f0x2c_f32);
    local_348 = v_fmul32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
    sub_1402c94b0(&local_348, a2);
    sub_1402c96b0(a2, (void *)a1 + 176, a3->f0x30_f32 * a3->f0x2c_f32);
    v46 = a1->f0x58_32;
    *(uint128_t *)((void *)a1 + 416) = v_fmuladd32x4(v10, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v29);
    *(uint128_t *)((void *)a1 + 432) = v_fadd32x4(v44, v_fadd32x4(v_fadd32x4(v23, v20), v_fadd32x4(v35, v39)));
    return;
}

void sub_1438e62e0(struct s_1438e62e0_0 *a1, struct class_1465118d0 *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    sub_1438e38b0(a1, a2, &local_38, &local_28, &local_18);
    v1 = a1->f0x80_f32;
    v2 = a1->f0x88_f32;
    a1->f0x80_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -0.5235988f), 0xbf060a92, insert128(0x3f060a92, as_u32(f32_min_x86(0.5235988f, v1)), 0, 32));
    a1->f0x88_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -0.5235988f), 0xbf060a92, insert128(0x3f060a92, as_u32(f32_min_x86(0.5235988f, v2)), 0, 32));
    return;
}

void sub_1438e6380(struct s_1438e6380_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;

    v1 = as_f32(a8);
    v2 = *(uint128_t *)(a3 + 32);
    v3 = f32_fma(as_f32(a5) + -1.0f, a1->f0x0_f32, 1.0f);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = a7;
    v8 = a6;
    v9 = a1->f0x3c_32;
    v10 = (uint128_t)as_u32(as_f32(a10) * as_f32(a9) * f32_min_x86(f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v6)), 0, 32), v6)), a1->f0x34_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * 10.0f / (v1 + 10.0f)), (uint128_t)as_u32(v3)), (uint128_t)as_u32(v3)))), as_f32(a11)));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fsub32x4(v2, v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a3 + 16)))), 0, 0, 1, 6, 3)));
    return;
}

void sub_1438e6470(struct s_1438e6470_0 *a1, struct s_1438e6470_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint8_t v1, v39;
    float v2, v13, v14, v15, v17, v35, v36, v40, v41, v59, v60, v73, v85, v116;
    uint32_t v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v37, v38, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v117, v118, v119, v120;

    v1 = a7;
    v2 = as_f32(a5);
    v3 = a6;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)((void *)a2 + 16);
    v8 = *(uint128_t *)((void *)a2 + 32);
    if (__builtin_expect(!!(!(a2->f0x28_f32 > 0.0f)), 0)) {
        v9 = a1->f0x24_32;
        v10 = v_shuffle64x2(v6, v6, 1, 2);
        v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_shuffle64x2(v7, v7, 1, 2);
        v13 = a4;
        v14 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), v9, v11));
        v15 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), v9, v11));
    } else {
        v16 = *(uint128_t *)a3;
        if (v1 != 0) {
            v17 = 1.0f;
        } else {
            v17 = 0.1f;
        }
        v18 = v_shuffle32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v7, v16), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v6, v16), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_shuffle32x4((uint128_t)v3, (uint128_t)as_u32(v2), 0, 4, 2, 3);
        v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        v33 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v32)), 0, 32), 0xbf800000, ~insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == as_f32((uint32_t)v28)), 0, 32) & 0x3f800000);
        v34 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = a1->f0x10_f32;
        v36 = a1->f0x14_f32;
        v37 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmax_x86_32x4(v31, v30)), u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a), u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a)), v_shuffle32x4(insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v29))), 0, 32), (uint128_t)as_u32(v35), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)as_u32(v36), insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v28))), 0, 32), 0, 4, 2, 3));
        v38 = v_fcmp_olt32x4(v37, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
        v39 = movemask64x2(v_shuffle32x4(v38, v38, 0, 0, 5, 5));
        if ((v39 & 2) == 0) {
            v40 = 0.2f;
        } else {
            v40 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
        }
        v41 = v40 * as_f32((uint32_t)v33);
        v42 = (uint128_t)as_u32(v41 * 0.63661975f);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v45, v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v49 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v44 & u128(0x100000001, 0x100000001);
        v51 = v_select32x4(v_eq32x4(v50, 0), v48, v49);
        v52 = v_select32x4(v_sub32x4(0, v50), v48, v49);
        v53 = v_fmul32x4(v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
        v54 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v23);
        v55 = v_shuffle32x4(v54, v54, 3, 2, 5, 7);
        v56 = v_fsub32x4(v55, v53);
        v57 = v_shuffle32x4(insert128(v23, (uint64_t)v_fadd32x4(v53, v55), 64, 64), v56, 0, 1, 6, 3);
        v58 = v_shuffle32x4(v57, v57, 0, 2, 7, 7);
        if (__builtin_expect(!!((v39 & 1) != 0), 0)) {
            v59 = as_f32((uint32_t)v37);
        } else {
            v59 = 0.2f;
        }
        v60 = v59 * as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < as_f32((uint32_t)v34)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) == as_f32((uint32_t)v34)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), 0xbf800000)));
        v61 = (uint128_t)as_u32(0.63661975f * v60);
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_ftosi_rtz32x4(v_fadd32x4((v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v62));
        v64 = v_sitof32x4(v63);
        v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
        v66 = v_fmul32x4(v65, v65);
        v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
        v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v69 = v63 & u128(0x100000001, 0x100000001);
        v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
        v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
        v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = v17 * v35 * (v2 * a4);
        v74 = (uint128_t)as_u32(v73 * 0.63661975f);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v75, (v75 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v77, v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v82 = v76 & u128(0x100000001, 0x100000001);
        v83 = v_select32x4(v_eq32x4(v82, 0), v80, v81);
        v84 = v_select32x4(v_sub32x4(0, v82), v80, v81);
        v85 = v17 * a4 * (v36 * as_f32((uint32_t)v31));
        v86 = (uint128_t)as_u32(v85 * 0.63661975f);
        v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
        v88 = v_ftosi_rtz32x4(v_fadd32x4(v87, (v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v89 = v_sitof32x4(v88);
        v90 = v_fmuladd32x4(v89, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v89, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v85), (uint128_t)as_u32(v85), 0, 0, 0, 0)));
        v91 = v_fmul32x4(v90, v90);
        v92 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v93 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
        v94 = v88 & u128(0x100000001, 0x100000001);
        v95 = v_select32x4(v_eq32x4(v94, 0), v93, v92);
        v96 = v_select32x4(v_sub32x4(0, v94), v93, v92);
        v97 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v98 = v_fmul32x4(v58, v72);
        v99 = v_shuffle32x4(v97, v97, 2, 3, 4, 7);
        v100 = v_shuffle32x4(v_shuffle64x2(v_fadd32x4(v99, v98), v56, 1, 3), v_fsub32x4(v99, v98), 0, 2, 4, 5);
        v101 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v76, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), v100);
        v102 = v_fmul32x4(v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), v100);
        v103 = v_shuffle32x4(v101, v101, 3, 2, 5, 7);
        v104 = v_fsub32x4(v103, v102);
        v105 = v_shuffle32x4(insert128(v100, (uint64_t)v_fadd32x4(v103, v102), 64, 64), v104, 0, 1, 6, 3);
        v106 = v_shuffle32x4(v105, v105, 0, 2, 7, 7);
        v107 = v_fmul32x4(v106, v_select32x4(v_eq32x4(v_sub32x4(v88, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v108 = v_fmul32x4(v106, v_select32x4(v_eq32x4(v88 & u128(0x200000002, 0x200000002), 0), v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v109 = (uint32_t)v107;
        v110 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v107, v107, 1, 2)) - as_f32((uint32_t)v108));
        v111 = v_fmuladd32x4(v8, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 2, 2, 6, 6)), v6)));
        v112 = v_shuffle32x4(v_fmul32x4(v111, v6), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v111, v7), 0, 0, 1, 2, 7);
        v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v13 = a4;
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)) ^ 0x80000000);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)) ^ 0x80000000);
    }
    v116 = v13 * a1->f0x28_f32;
    v117 = (uint128_t)as_u32(v116 * v14);
    v118 = (uint128_t)as_u32(v116 * v15);
    v119 = v_fmul32x4(v8, v_shuffle32x4(v117, v117, 0, 0, 0, 0));
    v120 = v_fmul32x4(v8, v_shuffle32x4(v118, v118, 0, 0, 0, 0));
    *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
    return;
}

void sub_1438e6ce0(float a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a4;
    v2 = (uint128_t)as_u32(as_f32(a6) * as_f32(a5) * a1);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))));
    return;
}

void sub_1438e6d30(float a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    float v4;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    v3 = (uint128_t)a6 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = as_f32((uint32_t)v3) * a1;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), insert128(v9, as_u32(f32_fma(-v4, as_f32((uint32_t)v9), -0.0f)), 0, 32), insert128(v3, as_u32(v4 * as_f32((uint32_t)v9)), 0, 32));
    v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a3);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))));
    return;
}

void sub_1438e6de0(float a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a5;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(a1 * as_f32(a6) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a4);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))));
    return;
}

void sub_1438e6e40(struct s_1438e6e40_0 *a1, struct class_1465121d0 *a2, struct s_1438e6e40_2 *a3, float a4, uint8_t a5, uint32_t a6)
{
    int32_t v1, v12, v13, v14, v33, v39, v43;
    float v2, v6, v7, v9, v11, v17, v19, v23, v24, v27, v28, v38, v40;
    uint8_t v3, v20;
    void *v4, *v31;
    uint128_t v5, v8, v10, v15, v16, v18, v21, v22, v25, v26, v29, v30, v32, v34, v35, v36, v37, v41,
        v42, v44, v45, v46, v47, v48;
    uint8_t local_378[32];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[149];

    v1 = a6;
    sub_1402c93b0(a1, a2, 0);
    if (a3->f0x3d_8 != 1) {
        local_198 = 0;
        sub_14523e810((void *)a1 + 288, local_378, (void *)a2 + 64, 1, &local_198);
    } else {
        *(uint128_t *)local_378 = 0;
    }
    *(uint32_u *)local_188 = 0;
    *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_188[80] = 0;
    *(v256_u *)&local_188[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[116] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_188[148] = 1;
    local_1a8 = *(uint128_t *)((void *)a1 + 160);
    local_1b8 = *(uint128_t *)((void *)a3 + 64);
    sub_1438e38b0(local_188, a2, local_378, &local_1b8, &local_1a8);
    v2 = *(float_u *)&local_188[136];
    v3 = *(uint8_t *)&local_188[148];
    v4 = (void *)a2 + 64;
    local_1d8 = 0;
    local_1c8 = 0;
    sub_1438e7450(v4, a3->f0x0_32, v1, v3, &local_1c8, &local_1d8);
    v5 = local_1c8;
    v6 = as_f32((uint32_t)*(uint128_t *)&local_188[16]);
    *(uint128_t *)&local_378[16] = v5;
    v7 = v6 * a3->f0x2c_f32;
    local_228 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v5);
    sub_1402c94b0(&local_228, a2);
    v8 = local_1d8;
    v9 = as_f32((uint32_t)*(uint128_u *)&local_188[20]);
    v10 = (uint128_t)as_u32(v9 * a3->f0x2c_f32);
    local_238 = v_fmul32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    sub_1402c94b0(&local_238, a2);
    v11 = a4 + a3->f0x0_f32;
    v12 = *(uint32_u *)&local_188[144];
    v13 = a3->f0x8_32;
    v14 = a3->f0xc_32;
    v15 = *(uint128_t *)&local_188[64];
    local_248 = v15;
    sub_1438e6380(a1, &local_1e8, v4, &local_248, v11, v13, v14, v12, 0x3f800000, 0x3f800000, 0x7f7fffff);
    v16 = local_1e8;
    v17 = as_f32((uint32_t)*(uint128_t *)local_188);
    v18 = (uint128_t)as_u32(v17 * a1->f0x58_f32 * a3->f0x2c_f32);
    local_258 = v_fmul32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    sub_1402c9260(&local_258, a2);
    v19 = a3->f0x2c_f32;
    v20 = a5;
    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    a1->f0x5c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23)) * v19;
    local_348 = 0;
    local_358 = 0;
    if (v20 == 0) {
        v25 = 0;
        v26 = 0;
    } else {
        v27 = a3->f0x20_f32 + a3->f0x8_f32;
        v28 = a3->f0x24_f32 + a3->f0xc_f32;
        local_268 = v15;
        sub_1438e6470(a1, v4, &local_268, 1.0f, v27, v28, v3, &local_348, &local_358);
        v26 = local_348;
        v29 = (uint128_t)as_u32(v9 * v19);
        local_278 = v_fmul32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
        sub_1402c94b0(&local_278, a2);
        v25 = local_358;
        v30 = (uint128_t)as_u32(v6 * a3->f0x2c_f32);
        local_288 = v_fmul32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
        sub_1402c94b0(&local_288, a2);
    }
    v31 = (void *)a2 + 80;
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -0.5235988f), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92), insert128(0x3f060a92, as_u32(f32_min_x86(0.5235988f, v2)), 0, 32));
    v34 = *(uint128_t *)v4;
    local_298 = v34;
    v33 = a1->f0x30_32;
    local_2a8 = *(uint128_t *)v31;
    local_2b8 = v15;
    sub_1438e3f50(&local_1f8, &local_298, &local_2a8, v32, &local_2b8, v33);
    v35 = local_1f8;
    v36 = (uint128_t)as_u32(v17 * a3->f0x2c_f32);
    local_2c8 = v_fmul32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0));
    sub_1402c9260(&local_2c8, a2);
    v37 = *(uint128_t *)v4;
    v38 = a3->f0x28_f32 + a3->f0x10_f32;
    v39 = a1->f0xc_32;
    local_2e8 = *(uint128_t *)v31;
    local_2d8 = v37;
    sub_1438e6ce0(v39, &local_208, &local_2d8, &local_2e8, v38, 0x3f800000);
    v40 = *(float_u *)&local_188[24];
    v41 = local_208;
    v42 = (uint128_t)as_u32(v40 * a3->f0x2c_f32);
    local_2f8 = v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    sub_1402c94b0(&local_2f8, a2);
    v43 = a1->f0x18_32;
    v44 = *(uint128_t *)v4;
    local_318 = *(uint128_t *)v31;
    local_308 = v44;
    local_328 = v15;
    sub_1438e6d30(v43, &local_218, &local_308, &local_318, &local_328, (uint32_t)v32);
    v45 = local_218;
    v46 = (uint128_t)as_u32(v40 * a3->f0x2c_f32);
    local_338 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45);
    sub_1402c94b0(&local_338, a2);
    sub_1402c96b0(a2, (void *)a1 + 176, a3->f0x30_f32 * a3->f0x2c_f32);
    v47 = a1->f0x58_32;
    v48 = v_fadd32x4(v8, *(uint128_u *)&local_378[16]);
    *(uint128_t *)((void *)a1 + 416) = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v16, v35);
    *(uint128_t *)((void *)a1 + 432) = v_fadd32x4(v_fadd32x4(v25, v26), v_fadd32x4(v48, v_fadd32x4(v41, v45)));
    return;
}

void sub_1438e7450(void *a1, float a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v4, v9;
    float v5;
    uint128_t v6, v7, v8, v10, v11, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a4 != 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = f32_fma(a2, 0.2f, 0.3f) + a3;
        v6 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v5 * 7.629627e-5f, v5 * -1.5f));
        v7 = *(uint128_t *)(a1 + 16);
        v8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7)));
        v9 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = *(uint128_t *)a1;
        v11 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), v5 * 6.103702e-5f, -v5));
        v12 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0x0));
        *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    }
    return;
}
