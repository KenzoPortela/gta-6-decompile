#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14047b2c0.h"
#include "unsorted/140654c80.h"
#include "unsorted/144da2360.h"
#include "unsorted/14540b590.h"

uint128_t sub_1408aedb0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm4;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        return insert128(xmm4, as_u32((float)*(int32_u *)&g_1499aa7c8), 0, 32);
    }
    if ((v_sgt32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return sub_1408aee00(a1, a2, a3, a4);
    }
    return 0;
}

uint64_t sub_1408aee00(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2, v5, v6, v18;
    int32_t v3, v4, v7, v8, v9, v10, v11, v12, v14, v16, v22, v23, v25, v26;
    int64_t v13;
    void *v15;
    uint64_t v17, v19, v20;
    uint128_t v21;
    struct s_14540b590_0 *v24;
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
    v14 = f32_to_i64_trunc(f32_round_floor((a4 - v2) * v6));
    if (v12 <= v14 && v10 <= (uint32_t)v13) {
        v15 = *(ptr_u *)&g_1476d5b48;
        v16 = v12;
        v17 = v4 * v12;
        v18 = 1.1754944e-38f;
        v19 = v13;
        do {
            v20 = v10;
            do {
                if (v4 <= (uint32_t)v20 || v3 <= v16) {
                    v21 = 0;
                    goto continue_b11;
                }
                v22 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)(v17 + v20) << 2));
                v23 = ~v22;
                if ((v23 & 0x3fffff) == 0) {
                    v21 = 0;
                    v19 = v23;
                    goto continue_b11;
                }
                v19 = sub_144da24a0(&g_148002788, v22);
                if (__builtin_expect(!!(v19 == 0), 1)) {
                    v21 = 0;
                    goto continue_b11;
                }
                v19 = *(uint64_u *)v19;
                if (v19 == 0) {
                    v21 = 0;
                    goto continue_b11;
                }
                v24 = *(ptr_u *)(v19 + 16);
                if (v24 == NULL) {
                    v21 = 0;
                } else {
                    v19 = ((uint64_t (*)(FD_ANYARGS))sub_14540b590)(v24, a1, a2, a3, a4,   &v21);
                }
            continue_b11:
                v18 = f32_max_x86(as_f32((uint32_t)v21), v18);
                v25 = (uint32_t)v20 + 1;
                v20 = v25;
            } while (v25 <= ((uint32_t)v13 < v8 ? (uint32_t)v13 : v8));
            v26 = v16 + 1;
            v16 = v26;
            v17 = (uint32_t)v17 + v4;
        } while (v16 <= (v14 < v7 ? v14 : v7));
        if (v18 != 1.1754944e-38f) {
            return v19;
        }
        v13 = v19;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_1476d5918 == 0), 1)) {
        return v13;
    }
    v19 = sub_14540b590(&g_1476d58d0, a1, a2, a3, a4);
    return v19;
}
