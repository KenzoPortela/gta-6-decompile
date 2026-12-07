#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_140784b70(struct class_1465ad3a0 *a1, struct s_140784b70_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140784b70_32 *v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v25, v26, v27,
        v28, v29, v32, v33, v34, v35;
    float v6, v7, v8, v22, v23, v30;
    bool v15, v24, v31;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    if (a1->f0x8f0_32 == 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1401ef030(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140784b70_32 *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)v1;
    v4 = v1->f0x4_32;
    v5 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v2));
    v7 = f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3));
    if (a1->f0x4cc_32 == 2 && a1->f0x8f4_8 == 0) {
        v8 = v6 - v7;
        if (0.02f > f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
            return 0;
        }
    }
    v9 = *(uint128_t *)((void *)a1 + 2384);
    v10 = a1->f0x958_32;
    local_e8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v11 = v_fsub32x4(local_d8, *(uint128_u *)a3);
    if (v7 > v6) {
        v12 = v_shuffle32x4(v2, v3, 0, 4, -1, -1);
        v4 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v12) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v15 = f32_unordered(as_f32((uint32_t)v13), as_f32((uint32_t)v14));
        if (!f32_lessgreater(as_f32((uint32_t)v13), as_f32((uint32_t)v14)) && !v15) {
            *(uint128_t *)local_f8 = v14;
            local_108 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_10c = as_u32(v7);
            v16 = v_fmul32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v17 = v_fmul32x4(v9, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v18 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v16), v_fadd32x4(v16, v18), 0, 4, 1, 5), local_108, 2, 1, 4, 7), v11), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == 0.0f), 0, 32) & 0x3f800000));
            v23 = *(float_u *)local_f8;
            v24 = f32_unordered(v22, v23);
            if (!f32_lessgreater(v22, v23) && !v24 && as_f32((uint32_t)v21) > as_f32(local_10c)) {
                return 0;
            }
        }
    }
    v25 = v_shuffle32x4(v_fmul32x4(v9, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_shuffle32x4(v27, v4, 0, 4, 2, 3);
    v29 = v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v28) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
    v31 = f32_unordered(as_f32((uint32_t)v29), v30);
    if (!f32_lessgreater(as_f32((uint32_t)v29), v30) && !v31) {
        v32 = v_shuffle32x4(v2, v3, 5, 1, -1, -1);
        v33 = (uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
        v34 = v_fadd32x4(v_fmax_x86_32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32), u128(0x3faccccd3faccccd, 0x3faccccd3faccccd));
        v35 = v_fcmp_olt32x4(v34, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
        if ((~v_shuffle32x4(v35, v35, 0, 0, 5, 5) & v_eq32x4(v34, v34) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return 0;
        }
    }
    return 1;
}
