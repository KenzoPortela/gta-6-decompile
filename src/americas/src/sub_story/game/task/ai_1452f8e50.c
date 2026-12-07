#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f8e50.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1452f8e50(struct s_1450273a0_0 *a1, struct s_1452f8e50_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41;
    float v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40,
        v42, v43, v44;

    v1 = a7;
    *(uint64_u *)((void *)a2 + 1056) = a5;
    *(uint64_u *)((void *)a2 + 1064) = a6;
    a2->f0x4dc_32 = as_u32(a4);
    a2->f0x4e0_32 = as_u32(a3);
    a2->f0x4e8_16 = 256;
    *(uint128_u *)((void *)a2 + 1072) = 0;
    v2 = as_f32((uint32_t)sub_145027d60(a1, 0));
    a2->f0x440_f32 = v2;
    v3 = !f32_lessgreater(v2, 0.0f) & !f32_unordered(v2, 0.0f);
    a2->f0x4e9_8 = v3;
    v4 = as_f32((uint32_t)sub_145027d60(a1, 1));
    a2->f0x444_f32 = v4;
    v5 = !f32_lessgreater(v4, 0.0f) & !f32_unordered(v4, 0.0f) & v3;
    a2->f0x4e9_8 = v5;
    v6 = as_f32((uint32_t)sub_145027d60(a1, 2));
    a2->f0x448_f32 = v6;
    v7 = !f32_lessgreater(v6, 0.0f) & !f32_unordered(v6, 0.0f) & v5;
    a2->f0x4e9_8 = v7;
    v8 = as_f32((uint32_t)sub_145027d60(a1, 3));
    a2->f0x44c_f32 = v8;
    v9 = !f32_lessgreater(v8, 0.0f) & !f32_unordered(v8, 0.0f) & v7;
    a2->f0x4e9_8 = v9;
    v10 = as_f32((uint32_t)sub_145027d60(a1, 4));
    a2->f0x450_f32 = v10;
    v11 = !f32_lessgreater(v10, 0.0f) & !f32_unordered(v10, 0.0f) & v9;
    a2->f0x4e9_8 = v11;
    v12 = as_f32((uint32_t)sub_145027d60(a1, 5));
    a2->f0x454_f32 = v12;
    v13 = !f32_lessgreater(v12, 0.0f) & !f32_unordered(v12, 0.0f) & v11;
    a2->f0x4e9_8 = v13;
    v14 = as_f32((uint32_t)sub_145027d60(a1, 6));
    a2->f0x458_f32 = v14;
    v15 = !f32_lessgreater(v14, 0.0f) & !f32_unordered(v14, 0.0f) & v13;
    a2->f0x4e9_8 = v15;
    v16 = as_f32((uint32_t)sub_145027d60(a1, 7));
    a2->f0x45c_f32 = v16;
    v17 = !f32_lessgreater(v16, 0.0f) & !f32_unordered(v16, 0.0f) & v15;
    a2->f0x4e9_8 = v17;
    v18 = as_f32((uint32_t)sub_145027d60(a1, 8));
    a2->f0x460_f32 = v18;
    v19 = !f32_lessgreater(v18, 0.0f) & !f32_unordered(v18, 0.0f) & v17;
    a2->f0x4e9_8 = v19;
    v20 = as_f32((uint32_t)sub_145027d60(a1, 9));
    a2->f0x464_f32 = v20;
    v21 = !f32_lessgreater(v20, 0.0f) & !f32_unordered(v20, 0.0f) & v19;
    a2->f0x4e9_8 = v21;
    v22 = as_f32((uint32_t)sub_145027d60(a1, 10));
    a2->f0x468_f32 = v22;
    v23 = !f32_lessgreater(v22, 0.0f) & !f32_unordered(v22, 0.0f) & v21;
    a2->f0x4e9_8 = v23;
    v24 = as_f32((uint32_t)sub_145027d60(a1, 11));
    a2->f0x46c_f32 = v24;
    v25 = !f32_lessgreater(v24, 0.0f) & !f32_unordered(v24, 0.0f) & v23;
    a2->f0x4e9_8 = v25;
    v26 = as_f32((uint32_t)sub_145027d60(a1, 12));
    a2->f0x470_f32 = v26;
    v27 = !f32_lessgreater(v26, 0.0f) & !f32_unordered(v26, 0.0f) & v25;
    a2->f0x4e9_8 = v27;
    v28 = as_f32((uint32_t)sub_145027d60(a1, 13));
    a2->f0x474_f32 = v28;
    v29 = !f32_lessgreater(v28, 0.0f) & !f32_unordered(v28, 0.0f) & v27;
    a2->f0x4e9_8 = v29;
    v30 = as_f32((uint32_t)sub_145027d60(a1, 14));
    a2->f0x478_f32 = v30;
    v31 = !f32_lessgreater(v30, 0.0f) & !f32_unordered(v30, 0.0f) & v29;
    a2->f0x4e9_8 = v31;
    v32 = as_f32((uint32_t)sub_145027d60(a1, 15));
    a2->f0x47c_f32 = v32;
    v33 = !f32_lessgreater(v32, 0.0f) & !f32_unordered(v32, 0.0f) & v31;
    a2->f0x4e9_8 = v33;
    v34 = as_f32((uint32_t)sub_145027d60(a1, 16));
    a2->f0x480_f32 = v34;
    v35 = !f32_lessgreater(v34, 0.0f) & !f32_unordered(v34, 0.0f) & v33;
    a2->f0x4e9_8 = v35;
    v36 = as_f32((uint32_t)sub_145027d60(a1, 17));
    a2->f0x484_f32 = v36;
    v37 = !f32_lessgreater(v36, 0.0f) & !f32_unordered(v36, 0.0f) & v35;
    a2->f0x4e9_8 = v37;
    v38 = as_f32((uint32_t)sub_145027d60(a1, 18));
    a2->f0x488_f32 = v38;
    v39 = !f32_lessgreater(v38, 0.0f) & !f32_unordered(v38, 0.0f) & v37;
    a2->f0x4e9_8 = v39;
    v40 = as_f32((uint32_t)sub_145027d60(a1, 19));
    a2->f0x48c_f32 = v40;
    v41 = !f32_lessgreater(v40, 0.0f) & !f32_unordered(v40, 0.0f) & v39;
    a2->f0x4e9_8 = v41;
    v42 = as_f32((uint32_t)sub_145027d60(a1, 20));
    a2->f0x490_f32 = v42;
    a2->f0x4e9_8 = !f32_lessgreater(v42, 0.0f) & !f32_unordered(v42, 0.0f) & v41;
    a2->f0x494_32 = (uint32_t)sub_145027800(a1, 0);
    a2->f0x498_32 = (uint32_t)sub_145027800(a1, 1);
    a2->f0x49c_32 = (uint32_t)sub_145027800(a1, 2);
    a2->f0x4a0_32 = (uint32_t)sub_145027800(a1, 3);
    a2->f0x4a4_32 = (uint32_t)sub_145027800(a1, 4);
    a2->f0x4a8_32 = (uint32_t)sub_145027800(a1, 5);
    a2->f0x4ac_32 = (uint32_t)sub_145027800(a1, 6);
    a2->f0x4b0_32 = (uint32_t)sub_1450275c0(a1);
    a2->f0x4b4_32 = (uint32_t)sub_1450273a0(a1, 0);
    a2->f0x4b8_32 = (uint32_t)sub_1450273a0(a1, 1);
    a2->f0x4bc_32 = (uint32_t)sub_1450274a0(a1);
    v43 = a2->f0x440_f32;
    a2->f0x4ea_8 = !f32_lessgreater(0.0f, v43) & !f32_unordered(0.0f, v43);
    a2->f0x4c0_32 = (uint32_t)sub_1452f9400(a1, 0);
    a2->f0x4c4_32 = (uint32_t)sub_1452f9400(a1, 1);
    a2->f0x4c8_32 = (uint32_t)sub_1452f94b0(a1);
    v44 = a2->f0x444_f32;
    a2->f0x4eb_8 = !f32_lessgreater(0.0f, v44) & !f32_unordered(0.0f, v44);
    a2->f0x4cc_32 = (uint32_t)sub_145027280(a1, 0);
    a2->f0x4d0_32 = (uint32_t)sub_145027280(a1, 1);
    a2->f0x4d4_32 = (uint32_t)sub_145027280(a1, 2);
    a2->f0x4d8_32 = (uint32_t)sub_145027280(a1, 3);
    a2->f0x4e4_32 = 0xffffffff;
    a2->f0x4ec_8 = 0;
    a2->f0x4ed_8 = v1;
    return;
}

float sub_1452f9400(void *a1, uint32_t a2)
{
    uint64_t v1;
    float v2, v4, v5;
    void *v3;

    v1 = a2;
    v2 = *(float_u *)(a1 + (v1 << 2) + 1352);
    if (*(uint8_t *)(a1 - (a2 == 0) + 752) == 0) {
        v3 = a1 + (v1 << 3);
        v4 = *(float_u *)(v3 + 1336);
        return f32_fma(v2, *(float_u *)(v3 + 1340) - v4, v4);
    }
    if (!(v2 > 0.0f)) {
        v5 = 0.5f;
        v2 = 0.5f - v5;
        v3 = a1 + (v1 << 3);
        v4 = *(float_u *)(v3 + 1336);
        return f32_fma(v2, *(float_u *)(v3 + 1340) - v4, v4);
    }
    if (!(1.0f > v2)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v2 * 3.1415927f))) * 0.5f;
    }
    v2 = 0.5f - v5;
    v3 = a1 + (v1 << 3);
    v4 = *(float_u *)(v3 + 1336);
    return f32_fma(v2, *(float_u *)(v3 + 1340) - v4, v4);
}

float sub_1452f94b0(struct s_1452f94b0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x504_f32;
    if (a1->f0x2e1_8 == 0) {
        v2 = a1->f0x4fc_f32;
        return f32_fma(v1, a1->f0x500_f32 - v2, v2);
    }
    if (v1 > 0.0f) {
        if (!(1.0f > v1)) {
            v3 = -0.5f;
        } else {
            v3 = as_f32((uint32_t)as_u128(cosf(v1 * 3.1415927f))) * 0.5f;
        }
    } else {
        v3 = 0.5f;
    }
    v1 = 0.5f - v3;
    v2 = a1->f0x4fc_f32;
    return f32_fma(v1, a1->f0x500_f32 - v2, v2);
}
