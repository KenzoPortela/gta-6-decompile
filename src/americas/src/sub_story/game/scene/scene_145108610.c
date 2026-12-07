#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145108610.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_145106410.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_145108610(struct s_145108610_0 *a1, struct s_145108610_1 *a2, void *a3)
{
    uint64_t v1, v15, v17, v18;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v20, v23, v24, v26, v27, v28, v29,
        v30, v34, v35, v36, v37;
    uint8_t v4, v22;
    int32_t v13, v21;
    uint32_t v19;
    float v25, v32, v33;
    void *v31;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x4_64;
    v2 = a1->f0x0_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v4 = ((a2->f0x50_32 == -1) | (a2->f0x10_64 == 0)) & ((a2->f0xb0_32 != -1) & (a2->f0x70_64 != 0));
    if (v4 == 1) {
        v5 = v_fsub32x4(*(uint128_t *)a2, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v10, v5), 0x3f800000);
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32);
    } else {
        v11 = 0;
        v12 = 0;
    }
    *(uint128_t *)a3 = 0;
    v13 = a1->f0x2c_32;
    if (v13 < 1) {
        v14 = 0;
        *(uint128_t *)a3 = v_fadd32x4(v14, v3);
        return;
    }
    v15 = ((int64_t)v13 << 5) + ((int64_t)v13 << 6);
    v16 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = 0;
    v14 = 0;
    do {
        v18 = a1->f0x30_64 + v17;
        if (*(uint8_t *)(v18 + 92) != 1) goto continue_b11;
        v19 = *(uint32_u *)(v18 + 20);
        v20 = *(uint64_u *)(v18 + 12);
        v21 = v19 & 0x7fffffff;
        v22 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
        if ((v22 & 1) == 0 || v22 >> 1 == 0 || v21 > 2139095039 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b11;
        v23 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v20, (uint128_t)v19, 0, 1, 4, 3), v20, 0, 1, 2, 4), v3);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = *(float_u *)(v18 + 80);
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = (uint128_t)as_u32(v25 * *(float_u *)(v18 + 72));
        v30 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23), 0x3f800000), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
        if (((*(uint32_u *)(v18 + 88) == 0) & v4) == 1) {
            v31 = *(ptr_u *)(v18 + 64);
            local_118 = v11;
            local_108 = v12;
            if (v31 == NULL) {
                v11 = local_118;
                v12 = local_108;
            } else {
                local_f8 = v3;
                sub_145115600(v31, &local_e8, &local_f8);
                v32 = as_f32(local_e8);
                if (5.0f > v32) {
                    v33 = v32 * 0.2f;
                    v12 = local_108;
                    v11 = local_118;
                    v34 = (uint128_t)as_u32(v25 * as_f32((uint32_t)v12));
                    v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11);
                    v36 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33));
                    v37 = v_fmuladd32x4(v_fsub32x4(v30, v35), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
                    v14 = v_fadd32x4(v14, v37);
                    *(uint128_t *)a3 = v14;
                    goto continue_b11;
                }
                v11 = local_118;
                v12 = local_108;
            }
            v14 = v_fadd32x4(v14, v30);
            *(uint128_t *)a3 = v14;
        } else {
            v14 = v_fadd32x4(v14, v30);
            *(uint128_t *)a3 = v14;
        }
    continue_b11:
        v17 = v17 + 96;
    } while (v15 != v17);
    *(uint128_t *)a3 = v_fadd32x4(v14, v3);
    return;
}
