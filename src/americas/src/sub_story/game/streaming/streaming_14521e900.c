#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14521e900.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"

int8_t sub_14521e900(struct s_14521e900_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v22, v23, v26, v27, v30, v31,
        v34, v35;
    float v3, v4, v15, v16, v17, v18, v19, v21, v24, v25, v28, v29, v32, v33;
    uint8_t local_108[128];

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
    v4 = v3 * v3;
    v5 = v_fsub32x4(v2, v1);
    v6 = v_fmul32x4(v5, v5);
    if (v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        return 0;
    }
    v7 = *(uint128_t *)((void *)a1 + 64);
    v8 = v_fsub32x4(v1, v7);
    v9 = v_fmul32x4(v8, v8);
    if (!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        v10 = *(uint128_t *)((void *)a1 + 80);
        v11 = v_fsub32x4(v7, v10);
        v12 = v_fmul32x4(v11, v11);
        if (!(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) && (v13 = v_fsub32x4(v10, v2), v14 = v_fmul32x4(v13, v13), !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))))) {
            v15 = as_f32((uint32_t)a2) * a1->f0x140_f32;
            v16 = a1->f0x54_f32;
            v17 = a1->f0x24_f32;
            v18 = a1->f0x34_f32;
            v19 = a1->f0x44_f32;
            v20 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = as_f32((uint32_t)v20) * a1->f0x144_f32;
            v22 = insert128(v20, as_u32(v21 + as_f32((uint32_t)v10)), 0, 32);
            *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v22, insert128(a2, as_u32(v15 + v16), 0, 32), 0, 4, -1, -1), v22, 0, 1, -1, 4);
            v23 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v21), 0, 32);
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)as_u32(v17 - v15), 0, 4, -1, -1), v23, 0, 1, -1, 4);
            v24 = as_f32((uint32_t)a2) * a1->f0x150_f32;
            v25 = as_f32((uint32_t)v20) * a1->f0x154_f32;
            v26 = insert128(v20, as_u32(v25 + as_f32((uint32_t)v2)), 0, 32);
            v27 = insert128(v1, as_u32(as_f32((uint32_t)v1) - v25), 0, 32);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)as_u32(v17 + v24), 0, 4, -1, -1), v26, 0, 1, -1, 4);
            *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v27, (uint128_t)as_u32(v18 - v24), 0, 4, -1, -1), v27, 0, 1, -1, 4);
            v28 = as_f32((uint32_t)a2) * a1->f0x160_f32;
            v29 = as_f32((uint32_t)v20) * a1->f0x164_f32;
            v30 = insert128(v20, as_u32(v29 + as_f32((uint32_t)v1)), 0, 32);
            *(uint128_t *)&local_108[64] = v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)as_u32(v18 + v28), 0, 4, -1, -1), v30, 0, 1, -1, 4);
            v31 = insert128(v7, as_u32(as_f32((uint32_t)v7) - v29), 0, 32);
            *(uint128_t *)&local_108[80] = v_shuffle32x4(v_shuffle32x4(v31, (uint128_t)as_u32(v19 - v28), 0, 4, -1, -1), v31, 0, 1, -1, 4);
            v32 = as_f32((uint32_t)a2) * a1->f0x170_f32;
            v33 = as_f32((uint32_t)v20) * a1->f0x174_f32;
            v34 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v33), 0, 32);
            *(uint128_t *)&local_108[96] = v_shuffle32x4(v_shuffle32x4(v34, (uint128_t)as_u32(v19 + v32), 0, 4, -1, -1), v34, 0, 1, -1, 4);
            v35 = insert128(v10, as_u32(as_f32((uint32_t)v10) - v33), 0, 32);
            *(uint128_t *)&local_108[112] = v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)as_u32(v16 - v32), 0, 4, -1, -1), v35, 0, 1, -1, 4);
            sub_14521e1e0(a1, local_108, 8);
            return 1;
        }
    }
    return 0;
}
