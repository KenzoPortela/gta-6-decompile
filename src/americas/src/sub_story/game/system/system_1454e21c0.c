#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e21c0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc1290.h"

void sub_1454e21c0(struct s_1454e21c0_0 *a1)
{
    struct s_1454e21c0_32 *v1;
    uint64_t v2, v3, v4, v5, v19, v22, v23, v24, v43, v44, v45, v50, v51, v58;
    uint128_t v6, v8, v9, v11, v12, v20, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v48, v49, v52, v53, v54, v55, v56, v57, v64, v67;
    float v7, v13, v14, v17, v18, v60, v61, v62;
    int32_t v10, v15, v16;
    void *v46, *v47;
    struct s_1454e21c0_33 *v59, *v66;
    uint32_t v63, v68;
    uint16_t v65;

    v1 = (struct s_1454e21c0_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x716_8 == 0) {
        v2 = 1424;
        v3 = 1408;
        v4 = 1376;
        v5 = 1392;
        v6 = *(uint128_t *)((void *)v1 + 240);
    } else {
        v2 = 1088;
        v3 = 1072;
        v4 = 1040;
        v5 = 1056;
        v6 = 0;
    }
    v7 = a1->f0x74_f32;
    v8 = *(uint128_t *)((void *)v1 + v2);
    v9 = *(uint128_t *)((void *)v1 + v3);
    v10 = a1->f0x78_32;
    v11 = *(uint128_t *)((void *)v1 + v4);
    v12 = *(uint128_t *)((void *)v1 + v5);
    v13 = (v1->f0x6d8_f32 - v7) / (a1->f0x70_f32 - v7);
    v14 = (float)(int64_t)(uint64_t)a1->f0x58_32;
    v15 = f32_to_i32_trunc(v14 * f32_min_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), 1.0f));
    v16 = v10 > v15 ? v10 : v15;
    v17 = (float)v16;
    a1->f0x48_32 = v16;
    a1->f0x4c_f32 = v17 / v14;
    if (v16 >= 0) {
        v18 = 1.0f / v17;
        v19 = (uint32_t)(v16 + 1);
        v20 = v_shuffle32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
        v22 = 0;
        v23 = 0;
        do {
            v24 = v22 + 1;
            v25 = (uint128_t)as_u32((float)(int32_t)v22 * v18);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_fmuladd32x4(v_fsub32x4(v8, v21), v26, v21);
            v28 = v_fmuladd32x4(v_fsub32x4(v12, v20), v26, v20);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(v_fmul32x4(v35, v6), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v6), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            *(uint128_t *)(a1->f0x8_64 + v23) = v_shuffle32x4(v35, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            *(uint128_t *)(a1->f0x18_64 + v23) = v_shuffle32x4(v40, v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            v22 = v24;
            v23 = v23 + 16;
        } while (v19 != v22);
        v43 = -v19;
        v44 = 0;
        v45 = 0;
        do {
            v46 = (void *)a1->f0x8_64;
            v47 = (void *)a1->f0x18_64;
            v48 = *(uint128_t *)(v47 + v45);
            v49 = *(uint128_t *)(v46 + v45);
            v50 = v44 - 1;
            v51 = (uint64_t)(a1->f0x48_32 + (uint32_t)v44) << 4;
            v52 = *(uint128_u *)(v47 + v51) ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = *(uint128_u *)(v46 + v51) ^ u128(0x8000000080000000, 0x8000000080000000);
            v54 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
            v55 = v_shuffle32x4(v49, v48, 2, 6, 3, 7);
            v56 = v_shuffle32x4(v53, v52, 0, 4, 1, 5);
            v57 = v_shuffle32x4(v53, v52, 2, 6, 3, 7);
            v58 = a1->f0x38_64 + (v45 << 2);
            *(uint128_t *)v58 = v_shuffle32x4(v54, v56, 0, 4, 1, 5);
            *(uint128_t *)(v58 + 16) = v_shuffle32x4(v54, v56, 2, 6, 3, 7);
            *(uint128_t *)(v58 + 32) = v_shuffle32x4(v55, v57, 0, 4, 1, 5);
            *(uint128_t *)(v58 + 48) = v_shuffle32x4(v55, v57, 2, 6, 3, 7);
            v44 = v50;
            v45 = v45 + 16;
        } while (v43 != v44);
        v1 = (struct s_1454e21c0_32 *)a1->f0x80_64;
    }
    v59 = (struct s_1454e21c0_33 *)a1->f0x28_64;
    v60 = v1->f0x6d4_f32;
    v61 = a1->f0x6c_f32;
    a1->f0x30_16 = 1;
    *(uint128_t *)v59 = 0;
    if (a1->f0x32_16 >= 2) {
        v62 = 1.0f / v61;
        v63 = 1;
        do {
            v64 = exp2f((float)(int64_t)(uint64_t)(a1->f0x68_32 + v63) * v62);
            v65 = a1->f0x30_16;
            v66 = (struct s_1454e21c0_33 *)a1->f0x28_64;
            v67 = (uint32_t)v64;
            a1->f0x30_16 = v65 + 1;
            *(uint128_t *)((void *)v66 + ((uint32_t)v65 << 4)) = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            if (as_f32((uint32_t)v64) >= v60) break;
            v68 = v63 + 1;
            v63 = v68;
        } while (v63 < a1->f0x32_16);
    }
    a1->f0x54_f32 = *(float_u *)(a1->f0x28_64 + 16) + -0.01f;
    a1->f0x50_32 = (uint32_t)a1->f0x30_16 - 2;
    return;
}
