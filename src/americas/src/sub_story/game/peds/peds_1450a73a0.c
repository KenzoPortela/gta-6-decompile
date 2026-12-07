#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450a73a0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070e00.h"
#include "americas/src/sub_story/game/peds/peds_1401ea5c0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

void sub_1450a73a0(struct s_1450a73a0_0 *a1, uint8_t a2)
{
    v256_t v1, v2, v25, v26;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v27,
        v29, v30, v32;
    void *v10, *v23, *v24, *v28;
    uint8_t v22;
    float v31;

    v1 = *(v256_u *)&a1->f0x210_32;
    v2 = *(v256_u *)&a1->f0x230_32;
    *(v256_u *)&a1->f0x230_32 = *(v256_u *)((void *)a1 + 496);
    *(v256_u *)&a1->f0x210_32 = *(v256_u *)((void *)a1 + 464);
    v3 = *(uint128_t *)((void *)a1 + 400);
    v4 = *(uint128_t *)((void *)a1 + 416);
    v5 = a1->f0x214_32;
    v6 = *(uint128_t *)((void *)a1 + 432);
    v7 = a1->f0x218_32;
    v8 = a1->f0x228_32;
    v9 = a1->f0x238_32;
    v10 = (void *)a1 + 576;
    v11 = v_fadd32x4(*(uint128_t *)((void *)a1 + 752), *(uint128_u *)v10);
    v12 = a1->f0x210_32;
    v13 = a1->f0x220_32;
    v14 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v15 = a1->f0x224_32;
    v16 = a1->f0x230_32;
    v17 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v18 = a1->f0x234_32;
    v19 = (uint32_t)v11;
    v20 = v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 448));
    *(uint128_t *)&a1->f0x210_32 = v14;
    *(uint128_t *)&a1->f0x220_32 = v17;
    v21 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x230_32 = v21;
    *(uint128_t *)v10 = v_fmuladd32x4(v6, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v20));
    v22 = a1->f0x388_8;
    if ((v22 & 6) != 0) {
        if ((v22 & 1) != 0) {
            *(uint128_t *)&a1->f0x210_32 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v22 & 2) != 0) {
            *(uint128_t *)&a1->f0x220_32 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v22 & 4) != 0) {
            v23 = (void *)a1 + 560;
            *(uint128_t *)v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else if ((v22 & 1) != 0) {
        v24 = (void *)a1 + 528;
        *(uint128_t *)v24 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_1450a7650(a1);
    v25 = *(v256_u *)&a1->f0x210_32;
    *(v256_u *)((void *)a1 + 2720) = *(v256_u *)&a1->f0x230_32;
    *(v256_u *)((void *)a1 + 2688) = v25;
    if (a2 != 0) {
        v26 = *(v256_u *)&a1->f0x210_32;
        *(v256_u *)((void *)a1 + 624) = *(v256_u *)&a1->f0x230_32;
        *(v256_u *)((void *)a1 + 592) = v26;
        v27 = *(uint128_t *)((void *)a1 + 656);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) != 0) {
            *(uint128_t *)((void *)a1 + 640) = v27;
        }
    } else {
        v28 = (void *)a1 + 592;
        v29 = v_fsub32x4(*(uint128_t *)v10, *(uint128_u *)((void *)a1 + 640));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = a1->f0x370_f32;
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > v31 * v31) {
            a1->f0x3c0_8 = a1->f0x3c0_8 | 2;
        }
        *(v256_u *)((void *)a1 + 624) = v2;
        *(v256_u *)v28 = v1;
    }
    return;
}

void sub_1450a7650(struct s_1450a7650_0 *a1)
{
    uint128_t v1, v2, v3, v5;
    float v4, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x3c0_8 & 1) == 0) {
        sub_1401ea5c0(&local_48);
        v1 = sub_140070e00();
        v2 = local_48;
        local_58 = v2;
        v3 = sub_144ed1e80(a1, &local_58, 0);
        v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)v1);
        a1->f0xc40_f32 = v4 * v4;
        if (*(uint8_t *)(a1->f0x0_64 + 90) == 1) {
            local_68 = v2;
            v5 = sub_144ed1e80(a1, &local_68, 1);
            v6 = as_f32((uint32_t)v5) * as_f32((uint32_t)v1);
        } else {
            v6 = v4;
        }
        a1->f0xc44_32 = as_u32(v6);
    }
    return;
}
