#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14154f4c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_145520690.h"

uint128_t sub_14154f4c0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    if (__builtin_expect(!!((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || *(uint8_t *)&g_1476d5b50 == 0), 1)) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14154f510)(a1, a2, a3, a4);
}

void sub_14154f510(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2, v5, v6, v20;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v23, v27, v28;
    void *v17;
    uint64_t v19, v21, v24;
    uint128_t v22;
    struct s_14154f510_32 *v25;
    struct s_145520690_0 *v26;
    uint64_t local_c0;

    v1 = *(float_u *)&g_1476d5af0;
    v2 = *(float_u *)&g_1476d5af4;
    v3 = *(uint32_u *)&g_1476d5b34;
    v4 = *(uint32_u *)&g_1476d5b30;
    v5 = 1.0f / *(float_u *)&g_1476d5b10;
    v6 = 1.0f / *(float_u *)&g_1476d5b14;
    local_c0 = v3;
    v7 = v3 - 1;
    v8 = v4 - 1;
    v9 = f32_to_i64_trunc(f32_round_floor((as_f32((uint32_t)a1) - v1) * v5));
    v10 = v9 >= v8 ? v8 : v9;
    v11 = f32_to_i64_trunc(f32_round_floor((as_f32((uint32_t)a2) - v2) * v6));
    v12 = v11 >= v7 ? v7 : v11;
    v13 = f32_to_i64_trunc(f32_round_floor((as_f32((uint32_t)a3) - v1) * v5));
    v14 = v13 < v8 ? v13 : v8;
    v15 = f32_to_i64_trunc(f32_round_floor((a4 - v2) * v6));
    v16 = v15 < v7 ? v15 : v7;
    if (v12 <= v15 && v10 <= v13) {
        v17 = *(ptr_u *)&g_1476d5b48;
        v18 = v12;
        v19 = v4 * v12;
        v20 = 3.4028235e38f;
        do {
            v21 = v10;
            do {
                if (v4 <= (uint32_t)v21 || v3 <= v18) {
                    v22 = 0x7f7fffff;
                    goto continue_b11;
                }
                v23 = *(uint32_u *)(v17 + ((uint64_t)(uint32_t)(v19 + v21) << 2));
                if ((~v23 & 0x3fffff) == 0) {
                    v22 = 0x7f7fffff;
                    goto continue_b11;
                }
                v24 = sub_144da24a0(&g_148002788, v23);
                if (__builtin_expect(!!(v24 == 0), 1)) {
                    v22 = 0x7f7fffff;
                    goto continue_b11;
                }
                v25 = *(ptr_u *)v24;
                if (v25 == NULL) {
                    v22 = 0x7f7fffff;
                    goto continue_b11;
                }
                v26 = (struct s_145520690_0 *)v25->f0x10_64;
                if (v26 == NULL) {
                    v22 = 0x7f7fffff;
                } else {
                    ((void (*)(FD_ANYARGS))sub_145520690)(v26, a1, a2, a3, a4,   &v22);
                }
            continue_b11:
                v20 = f32_min_x86(as_f32((uint32_t)v22), v20);
                v27 = (uint32_t)v21 + 1;
                v21 = v27;
            } while (v27 <= v14);
            v28 = v18 + 1;
            v18 = v28;
            v19 = (uint32_t)v19 + v4;
        } while (v18 <= v16);
        if (v20 != 3.4028235e38f) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1476d5918 == 0), 1)) {
        return;
    }
    sub_145520690(&g_1476d58d0, a1, a2, a3, a4);
    return;
}
