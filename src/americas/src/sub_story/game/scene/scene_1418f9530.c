#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9530.h"

int8_t sub_1418f9530(struct s_1418f9530_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v16, v17, v18, v19, v38, v45, v46, v47, v48, v49, v51,
        v52, v53, v54, v55, v61, v62, v63, v64, v65, v67, v68, v69;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v39;
    uint8_t v20, v37;
    uint64_t v21, v22, v23, v24, v26, v28, v30, v32, v34, v36, v40, v43, v44, v56, v59, v60;
    uint32_t v25, v27, v29, v31, v33, v35;
    float v41, v42, v50, v57, v58, v66;
    uint64_t local_410;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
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
    uint8_t local_208[16];
    uint8_t local_1f8[128];
    uint8_t local_178[16];
    uint8_t local_168[128];

    v1 = *(uint128_t *)a1;
    v2 = (void *)a1 + 16;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a1 + 32;
    v5 = *(uint128_t *)v4;
    v6 = (void *)a1 + 48;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a1 + 64;
    v9 = *(uint128_t *)v8;
    v10 = (void *)a1 + 80;
    v11 = *(uint128_t *)v10;
    v12 = (void *)a1 + 96;
    v13 = *(uint128_t *)v12;
    v14 = (void *)a1 + 112;
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)a3;
    local_410 = a4;
    v17 = insert128(0x7f7fffff, as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, a1->f0x8_f32), a1->f0x18_f32), a1->f0x28_f32), a1->f0x38_f32), a1->f0x48_f32), a1->f0x58_f32), a1->f0x68_f32), a1->f0x78_f32)), 0, 32);
    local_218 = v1;
    local_238 = v16;
    local_248 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    v18 = v_fmul32x4(v_fadd32x4(v15, v_fadd32x4(v_fadd32x4(v13, v_fadd32x4(v11, v9)), v_fadd32x4(v_fadd32x4(v7, v5), v_fadd32x4(v3, v1)))), u128(0x3e0000003e000000, 0x3e0000003e000000));
    v19 = v_shuffle32x4(v_shuffle32x4(v18, v17, 0, 1, 4, 3), v18, 0, 1, 2, 4);
    local_228 = v19;
    v20 = (uint8_t)sub_1418f9ba0(&local_218, &local_228, &local_238, &local_248);
    v21 = v20 ^ 1;
    *(uint128_t *)(v20 != 0 ? (uint64_t)local_1f8 : (uint64_t)local_168) = *(uint128_t *)a1;
    local_268 = v19;
    local_258 = v3;
    local_278 = v16;
    local_288 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_258, &local_268, &local_278, &local_288) == 0) {
        v22 = (uint64_t)local_178;
        v23 = v20;
        v24 = 2 - (uint32_t)v20;
    } else {
        v22 = (uint64_t)local_208;
        v23 = (uint64_t)v20 + 1;
        v24 = v21;
        v21 = v20;
    }
    *(uint128_t *)(v22 + ((uint32_t)v21 << 4) + 16) = *(uint128_t *)v2;
    local_2a8 = v19;
    local_298 = v5;
    local_2b8 = v16;
    local_2c8 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_298, &local_2a8, &local_2b8, &local_2c8) == 0) {
        v25 = v24;
        v26 = (uint64_t)local_178;
        v24 = (uint32_t)(v24 + 1);
    } else {
        v25 = v23;
        v26 = (uint64_t)local_208;
        v23 = (uint32_t)(v23 + 1);
    }
    *(uint128_t *)(v26 + (v25 << 4) + 16) = *(uint128_t *)v4;
    local_2e8 = v19;
    local_2d8 = v7;
    local_2f8 = v16;
    local_308 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_2d8, &local_2e8, &local_2f8, &local_308) == 0) {
        v27 = v24;
        v28 = (uint64_t)local_178;
        v24 = (uint32_t)(v24 + 1);
    } else {
        v27 = v23;
        v28 = (uint64_t)local_208;
        v23 = (uint32_t)(v23 + 1);
    }
    *(uint128_t *)(v28 + (v27 << 4) + 16) = *(uint128_t *)v6;
    local_328 = v19;
    local_318 = v9;
    local_338 = v16;
    local_348 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_318, &local_328, &local_338, &local_348) == 0) {
        v29 = v24;
        v30 = (uint64_t)local_178;
        v24 = (uint32_t)(v24 + 1);
    } else {
        v29 = v23;
        v30 = (uint64_t)local_208;
        v23 = (uint32_t)(v23 + 1);
    }
    *(uint128_t *)(v30 + (v29 << 4) + 16) = *(uint128_t *)v8;
    local_368 = v19;
    local_358 = v11;
    local_378 = v16;
    local_388 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_358, &local_368, &local_378, &local_388) == 0) {
        v31 = v24;
        v32 = (uint64_t)local_178;
        v24 = (uint32_t)(v24 + 1);
    } else {
        v31 = v23;
        v32 = (uint64_t)local_208;
        v23 = (uint32_t)(v23 + 1);
    }
    *(uint128_t *)(v32 + (v31 << 4) + 16) = *(uint128_t *)v10;
    local_3a8 = v19;
    local_398 = v13;
    local_3b8 = v16;
    local_3c8 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_398, &local_3a8, &local_3b8, &local_3c8) == 0) {
        v33 = v24;
        v34 = (uint64_t)local_178;
        v24 = (uint32_t)(v24 + 1);
    } else {
        v33 = v23;
        v34 = (uint64_t)local_208;
        v23 = (uint32_t)(v23 + 1);
    }
    *(uint128_t *)(v34 + (v33 << 4) + 16) = *(uint128_t *)v12;
    local_3e8 = v19;
    local_3d8 = v15;
    local_3f8 = v16;
    local_408 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    if ((uint8_t)sub_1418f9ba0(&local_3d8, &local_3e8, &local_3f8, &local_408) == 0) {
        v35 = v24;
        v24 = (uint32_t)(v24 + 1);
        v36 = (uint64_t)local_178;
    } else {
        v35 = v23;
        v23 = (uint32_t)(v23 + 1);
        v36 = (uint64_t)local_208;
    }
    *(uint128_t *)(v36 + (v35 << 4) + 16) = *(uint128_t *)v14;
    v37 = ((uint32_t)v23 != 0) & ((uint32_t)v24 != 0);
    if (v37 != 1) {
        return v37;
    }
    v38 = *(uint128_t *)a2;
    v39 = (void *)local_410;
    v40 = (uint64_t)local_168;
    v41 = -3.4028235e38f;
    v42 = -3.4028235e38f;
    v43 = 0;
    v44 = 0;
    do {
        v45 = *(uint128_t *)v40;
        v46 = v_fmul32x4(v_fsub32x4(v45, v19), v38);
        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fsub32x4(v19, v45));
        v49 = v_fmul32x4(v48, v48);
        v41 = f32_max_x86(*(float_u *)(v40 + 8), v41);
        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        v43 = v50 > v42 ? (uint32_t)v44 : (uint32_t)v43;
        v44 = v44 + 1;
        v40 = v40 + 16;
        v42 = f32_max_x86(v50, v42);
    } while ((uint32_t)v24 != v44);
    v51 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(local_168 + (v43 << 4)), v19), v16), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmuladd32x4(v16, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), v19);
    *(uint128_t *)v39 = v_shuffle32x4(v53, (uint128_t)as_u32(v41 - as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2))), 0, 1, 2, 4);
    v54 = *(uint128_t *)a3;
    v55 = *(uint128_t *)a2;
    v56 = (uint64_t)local_1f8;
    v57 = -3.4028235e38f;
    v58 = -3.4028235e38f;
    v59 = 0;
    v60 = 0;
    do {
        v61 = *(uint128_t *)v56;
        v62 = v_fmul32x4(v_fsub32x4(v61, v19), v55);
        v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fmuladd32x4(v55, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fsub32x4(v19, v61));
        v65 = v_fmul32x4(v64, v64);
        v57 = f32_max_x86(*(float_u *)(v56 + 8), v57);
        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
        v59 = v66 > v58 ? (uint32_t)v60 : (uint32_t)v59;
        v60 = v60 + 1;
        v56 = v56 + 16;
        v58 = f32_max_x86(v66, v58);
    } while ((uint32_t)v23 != v60);
    v67 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(local_1f8 + (v59 << 4)), v19), v54), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fmuladd32x4(v54, v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v19);
    *(uint128_t *)(v39 + 16) = v_shuffle32x4(v69, (uint128_t)as_u32(v57 - as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2))), 0, 1, 2, 4);
    return v37;
}

int8_t sub_1418f9ba0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
