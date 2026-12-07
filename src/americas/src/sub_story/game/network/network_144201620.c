#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144201620.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"

int8_t sub_144201620(struct s_144201620_0 *a1, float a2, void *a3)
{
    float v1, v19, v21, v24;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23;
    uint8_t local_e8[48];

    if (*(uint32_u *)*(uint64_u *)(a1->f0x38_64 + 24) != 0) {
        v1 = a1->f0x1ca0_f32;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 3.1415918f)) {
            sub_14535e340(a1->f0x20_64, local_e8);
            v2 = *(uint64_u *)atan2f;
            v3 = *(uint128_t *)a1->f0x1c08_64;
            v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_e8), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)&local_e8[16]), 0, 0, 1, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)&local_e8[32]), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = ((fn_t)v2)(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v6);
            sub_14037fea0(a1->f0x30_64 + 288);
            v12 = *(uint32_u *)local_e8;
            v13 = *(uint32_u *)&local_e8[32];
            v14 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)&local_e8[24], 0, 4, -1, -1);
            v15 = ((fn_t)v2)(*(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[20]);
            v16 = ((fn_t)v2)(v13, v12);
            v17 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), u128(0xbf800000bf800000, 0xbf800000bf800000))), v_shuffle32x4(v16, v16, -1, 4, -1, -1), v_shuffle32x4(v11, v15, 0, 4, 2, 3));
            v18 = v_fsub32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v20 = fmodf(v19 + as_f32((uint32_t)v18), 6.2831855f);
            v21 = as_f32((uint32_t)v20) - v19;
            v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
            v23 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v18)), v18, v22), v22);
            v24 = as_f32((uint32_t)v23) - a2;
            *(uint32_u *)a3 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v24), insert128(v23, as_u32(v24), 0, 32), insert128(v23, as_u32(v24 + 6.2831855f), 0, 32)), insert128(v23, as_u32(v24 + -6.2831855f), 0, 32));
            return 1;
        }
    }
    return 0;
}
