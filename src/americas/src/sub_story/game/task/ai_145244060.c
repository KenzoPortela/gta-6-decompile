#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/text/text_1444f5f30.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"

float sub_145244060(struct s_145244060_0 *a1, float a2, uint128_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint128_t xmm3;
    int32_t v1, v19;
    uint8_t v2;
    struct s_145244060_33 *v3, *v9;
    struct s_145244060_34 *v4;
    struct s_145244060_32 *v5, *v7;
    float v6, v10, v23, v24, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v41, v42, v43, v45, v46,
        v47, v48, v51, v52, v53, v54, v55, v56, v57;
    uint16_t v8;
    void *v11, *v12, *v13, *v14, *v18, *v20, *v21, *v22;
    uint64_t v15, v16, v17;
    uint128_t v25, v26, v27, v28, v33, v40, v44, v49, v50;

    v1 = a7;
    v2 = a6;
    v3 = (struct s_145244060_33 *)a9;
    v4 = (struct s_145244060_34 *)a5;
    v5 = (struct s_145244060_32 *)a8;
    v6 = as_f32(a10);
    v7 = (struct s_145244060_32 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)a1 + 776);
    v8 = v4->f0xd8_16;
    v9 = (struct s_145244060_33 *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)a1 + 800);
    v10 = 1.0f / v6;
    if (v8 == 0) {
        v11 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
        v12 = v11 + 180;
        v13 = v11 + 184;
    } else {
        v14 = (void *)v4->f0xd0_64;
        v15 = v8;
        v16 = (uint64_t)v14;
        do {
            v17 = v15 >> 1;
            v18 = (void *)(v16 + v17 * 20);
            v19 = *(uint32_u *)v18;
            v15 = v19 >= v1 ? v17 : ~v17 + v15;
            v16 = v19 < v1 ? (uint64_t)v18 + 20 : v16;
        } while ((int64_t)v15 > 0);
        if (v16 == (uint64_t)v14 + (uint64_t)v8 * 20) {
            a4 = (uint32_t)v1;
            v20 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
            v12 = v20 + 180;
            v13 = v20 + 184;
        } else if (*(uint32_u *)v16 == (uint32_t)v1) {
            a4 = v2 ^ 1;
            v21 = (void *)(v16 + (a4 << 3));
            v12 = v21 + 4;
            v13 = v21 + 8;
        } else {
            a4 = (uint32_t)v1;
            v22 = (void *)v4 + ((uint64_t)(v2 ^ 1) << 3);
            v12 = v22 + 180;
            v13 = v22 + 184;
        }
    }
    v23 = *(float_u *)v13;
    v24 = v10 * *(float_u *)v12 / as_f32((uint32_t)xmm3);
    v25 = insert128(0x3f800000, as_u32(v24), 0, 32);
    if (v2 == 0 && (a1->f0x378_8 & 4) != 0) {
        v25 = insert128(0x3f800000, as_u32(v24 * 0.5f), 0, 32);
    }
    v26 = (uint128_t)as_u32(v23 * v10);
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(a1, v13, v12, a4, v25,   &v27);
    v7->f0x8_32 = v27;
    v7->f0xc_32 = 0x3f800000;
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(v26,   &v28);
    v9->f0x8_32 = v28;
    v9->f0xc_32 = 0x3f800000;
    v29 = v7->f0x0_f32;
    v30 = v6 * v4->f0x34_f32;
    v7->f0x10_32 = a3;
    v31 = v29 - as_f32((uint32_t)a3);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)), f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31)) {
        v32 = v7->f0x4_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32)) {
            v33 = (uint128_t)as_u32(v32);
            goto L_b10;
        }
    }
    v34 = v7->f0x8_f32;
    if (1e-6f > v34) {
        v33 = 0;
    } else {
        v35 = v7->f0x4_f32;
        v36 = f32_fma(a2 * (v34 + v34), v7->f0xc_f32, 1.0f);
        v37 = v34 * v34 * a2;
        v38 = v37 * a2;
        v39 = 1.0f / (v36 + v38);
        v33 = insert128(0x3f800000, as_u32(v39 * f32_fma(v37, as_f32((uint32_t)a3) - v29, v35)), 0, 32);
        a3 = insert128(0x3f800000, as_u32(v39 * f32_fma(v29, v36, f32_fma(v35, a2, v38 * as_f32((uint32_t)a3)))), 0, 32);
    }
L_b10:
    v40 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v30 * a2;
    v42 = as_f32((uint32_t)a3) - v29;
    v43 = as_f32((uint32_t)v40) * a2;
    v44 = insert128(v40, as_u32(v43), 0, 32);
    v45 = v29 + as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v42 < v43), 0, 32), v44, (uint128_t)as_u32(f32_min_x86(v41, v42))));
    v7->f0x0_f32 = v45;
    v7->f0x4_32 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < as_f32((uint32_t)v40)), 0, 32), v40, (uint128_t)as_u32(f32_min_x86(v30, as_f32((uint32_t)v33))));
    v46 = v9->f0x0_f32;
    v9->f0x10_f32 = v45;
    v47 = v46 - v45;
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46)), f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47)) {
        v48 = v9->f0x4_f32;
        if (1e-6f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) {
            v49 = (uint128_t)as_u32(v45);
            v50 = (uint128_t)as_u32(v48);
            goto L_b13;
        }
    }
    if (1e-6f > as_f32((uint32_t)v28)) {
        v49 = (uint128_t)as_u32(v45);
        v50 = 0;
    } else {
        v51 = f32_fma(as_f32((uint32_t)v28), a2 + a2, 1.0f);
        v52 = as_f32((uint32_t)v28) * as_f32((uint32_t)v28) * a2;
        v53 = v52 * a2;
        v54 = 1.0f / (v53 + v51);
        v55 = v9->f0x4_f32;
        v49 = insert128(v28, as_u32(f32_fma(v46, v51, f32_fma(v55, a2, v53 * v45)) * v54), 0, 32);
        v50 = insert128(0x3f800000, as_u32(v54 * f32_fma(v52, v45 - v46, v55)), 0, 32);
    }
L_b13:
    v56 = as_f32((uint32_t)v49) - v46;
    v57 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v56 < v43), 0, 32), v44, (uint128_t)as_u32(f32_min_x86(v41, v56)))) + v46;
    v9->f0x0_f32 = v57;
    v9->f0x4_32 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < as_f32((uint32_t)v40)), 0, 32), v40, (uint128_t)as_u32(f32_min_x86(v30, as_f32((uint32_t)v50))));
    return v57;
}
