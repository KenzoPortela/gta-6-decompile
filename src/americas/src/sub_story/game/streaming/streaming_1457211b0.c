#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457211b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"

struct s_1457211b0_16 *sub_1457211b0(struct s_1457211b0_0 *a1)
{
    struct s_1457211b0_16 *v1, *v50;
    v256_t v2, v32, v51;
    void *v3, *v4, *v5, *v21, *v31, *v46;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49;
    struct s_1457211b0_32 *v10, *v37;
    uint64_t v33;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1457211b0_16 *)a1->f0x20_64;
    v2 = *(v256_u *)((void *)v1 + 32);
    v3 = (void *)a1 + 400;
    *(v256_u *)v3 = *(v256_u *)((void *)v1 + 16);
    v4 = (void *)a1 + 416;
    *(v256_u *)v4 = v2;
    v5 = (void *)a1 + 448;
    *(uint128_t *)v5 = *(uint128_t *)((void *)v1 + 64);
    v6 = *(uint128_t *)((void *)a1 + 464);
    v7 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 480), 4, 5, 6, 3);
    v8 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 496), 4, 5, 6, 3);
    v9 = *(uint128_t *)((void *)a1 + 512);
    v10 = (struct s_1457211b0_32 *)a1->f0x210_64;
    v11 = v10->f0x0_32;
    v12 = v10->f0x4_32;
    v13 = v10->f0x8_32;
    v14 = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9)));
    v15 = v_shuffle32x4(v14, v9, 0, 1, 2, 7);
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
    v18 = v_fround_rtz32x4(v_fmul32x4(v15, v17));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v21 = (void *)a1 + 16;
    *(uint128_t *)v21 = v20;
    v22 = a1->f0x2bc_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    local_b8 = v23;
    *(uint128_t *)v21 = v_shuffle32x4(v20, local_b8, 0, 1, 6, 3);
    v24 = v10->f0x4_32;
    v25 = v10->f0x8_32;
    v26 = v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(0, v6, v9)));
    v27 = v_shuffle32x4(v26, v9, 0, 1, 2, 7);
    v28 = v_fround_rtz32x4(v_fmul32x4(v27, v17));
    v29 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v31 = (void *)a1 + 544;
    *(uint128_t *)v31 = v30;
    local_c8 = v23;
    *(uint128_t *)v31 = v_shuffle32x4(v30, local_c8, 0, 1, 6, 3);
    v32 = *(v256_u *)((void *)v1 + 112);
    a1->f0x1b0_64 = v1->f0x90_64;
    v33 = v1->f0x98_64;
    *(v256_u *)v3 = v32;
    a1->f0x1b8_64 = v33;
    *(uint128_t *)v5 = *(uint128_t *)((void *)v1 + 160);
    sub_14037fea0((void *)a1 + 48);
    v34 = v_shuffle32x4(0, local_88, 4, 5, 6, 3);
    v35 = local_98;
    v36 = v_shuffle32x4(0, local_78, 4, 5, 6, 3);
    sub_14037fea0((void *)a1 + 240);
    v37 = (struct s_1457211b0_32 *)a1->f0x210_64;
    v38 = local_a8;
    v39 = v37->f0x0_32;
    v40 = v37->f0x4_32;
    v41 = v37->f0x8_32;
    v42 = v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38)));
    v43 = v_shuffle32x4(v42, v38, 0, 1, 2, 7);
    v44 = v_fround_rtz32x4(v_fmul32x4(v43, v17));
    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v46 = (void *)a1 + 704;
    *(uint128_t *)v46 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v38), 0, 1, 2, 7);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)((void *)a1 + 568,   &v47);
    v48 = (uint32_t)v47;
    v49 = *(uint128_t *)v46;
    local_d8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    *(uint128_t *)v46 = v_shuffle32x4(v49, local_d8, 0, 1, 6, 3);
    v50 = (struct s_1457211b0_16 *)a1->f0x20_64;
    v51 = *(v256_u *)((void *)v50 + 32);
    *(v256_u *)v3 = *(v256_u *)((void *)v50 + 16);
    *(v256_u *)v4 = v51;
    *(uint128_t *)v5 = *(uint128_t *)((void *)v50 + 64);
    return v50;
}
