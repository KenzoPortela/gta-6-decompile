#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

int8_t sub_14513baf0(struct s_14513baf0_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v15, v16, v17, v18, v19, v20;
    void *v5, *v6, *v11, *v21;
    float v7, v12, v13, v22, v23, v25;
    int32_t v8, v10;
    uint128_t v9, v14, v24;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    local_48 = *(uint128_t *)a2;
    v4 = sub_1451b06a0(a1, &local_48, &local_58, &local_60, &local_5c, 1, v1, v2, v3);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (void *)a9;
    v6 = (void *)a5;
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        v7 = as_f32(local_5c);
        v8 = local_60;
        v9 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = as_f32((uint32_t)a3) > as_f32((uint32_t)v9) ? a1->f0x15f0_32 - 1 : 0;
        v11 = (void *)a1 + 16;
        v12 = *(float_u *)((void *)a1 + (int64_t)v8 * 160 + 160);
        v13 = f32_fma(v12, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)a3)), 0, 32), (uint128_t)as_u32(v7), insert128(0x3f800000, as_u32(1.0f - v7), 0, 32))), f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)a3)));
        v14 = insert128(v9, as_u32(v13), 0, 32);
        if (!(v13 > v12)) {
            v15 = v8;
            v16 = (uint32_t)v8;
        } else {
            v17 = (uint64_t)(as_f32((uint32_t)a3) > 0.0f) << 1;
            v18 = v17 - 1;
            v19 = (v18 << 5) + (v18 << 7);
            v20 = v8;
            v21 = (void *)a1 + (v8 + v17 - 1) * 160 + 160;
            do {
                if ((uint64_t)v10 != v20) goto continue_14513bc30;
                if (v6 != NULL) {
                    *(uint32_u *)v6 = v10;
                }
                if (v5 != NULL) {
                    *(float_u *)v5 = (float)v10;
                }
                *(uint128_t *)a4 = *(uint128_t *)(v11 + (int64_t)v10 * 160 + 16);
                return v4;
            continue_14513bc30:
                v22 = as_f32((uint32_t)v14) - v12;
                v14 = insert128(v14, as_u32(v22), 0, 32);
                v12 = *(float_u *)v21;
                v20 = v20 + v18;
                v21 = v21 + v19;
            } while (v22 > v12);
            v15 = (int32_t)v20;
            v16 = (uint32_t)v20;
        }
        v23 = as_f32((uint32_t)v14) / v12;
        v24 = *(uint128_t *)(v11 + v15 * 160 + 16);
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), insert128(v14, as_u32(v23), 0, 32), insert128(0x3f800000, as_u32(1.0f - v23), 0, 32)));
        *(uint128_t *)a4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v11 + (int64_t)(int32_t)(v16 + 1) * 160 + 16), v24), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v24);
        if (v6 != NULL) {
            *(uint32_u *)v6 = v16;
        }
        if (v5 != NULL) {
            *(float_u *)v5 = v25 + (float)(int32_t)v16;
        }
    } else {
        if (v6 != NULL) {
            *(uint32_u *)v6 = local_60;
        }
        if (v5 != NULL) {
            *(float_u *)v5 = (float)(int32_t)local_60 + as_f32(local_5c);
        }
        *(uint128_t *)a4 = local_58;
    }
    return v4;
}
