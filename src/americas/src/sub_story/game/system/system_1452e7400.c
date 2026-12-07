#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7400.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"

int8_t sub_1452e7400(struct s_1452e7400_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v13;
    int32_t v2, v3, v4, v18;
    float v5, v7, v17;
    uint64_t v6, v9;
    uint128_t v8, v11, v12, v14, v15, v16;
    uint32_t v10;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a9;
    v2 = a5;
    *(uint128_t *)v1 = 0;
    v3 = a1->f0x14_32 - 1;
    v4 = v2 < 0 ? v3 : v2;
    local_1a4 = v4;
    if (v4 < a4) {
        return 0;
    }
    if (a4 < 0) {
        return 0;
    }
    v5 = as_f32(a8);
    local_1a8 = ((uint32_t)a6 - 1) | 1;
    local_1a0 = (uint64_t)a1 + 32;
    v6 = (uint32_t)a4;
    v7 = 0.0f;
    for (;;) {
        sub_1452e7790(a1, (uint32_t)v6, &local_188, &local_198, 0);
        if ((((uint32_t)v3 == (uint32_t)v6) & a7) == 1) {
            local_b8 = local_198;
            local_c8 = local_188;
            v8 = *(uint128_t *)a3;
            local_d8 = *(uint128_t *)a2;
            local_f8 = v8;
            v9 = sub_1452e7720(&local_d8, &local_f8, &local_c8, &local_b8, v1);
            if ((uint8_t)v9 != 0) break;
        }
        if ((int32_t)v6 < v3) {
            v10 = v6 + 1;
            sub_1452e7790(a1, v10, local_e8, &local_108, 0);
            local_118 = local_188;
            v11 = *(uint128_t *)a3;
            local_128 = *(uint128_t *)a2;
            local_168 = v11;
            v9 = sub_1452e7720(&local_128, &local_168, &local_118, local_e8, v1);
            if ((uint8_t)v9 != 0) break;
            local_138 = local_108;
            local_148 = local_198;
            v12 = *(uint128_t *)a3;
            local_158 = *(uint128_t *)a2;
            local_178 = v12;
            v9 = sub_1452e7720(&local_158, &local_178, &local_148, &local_138, v1);
            if ((uint8_t)v9 != 0) break;
            if (v5 > 0.0f) {
                v13 = (void *)local_1a0;
                v14 = v_fsub32x4(*(uint128_t *)(v13 + ((uint64_t)v10 << 6)), *(uint128_u *)(v13 + ((uint64_t)(uint32_t)v6 << 6)));
                v15 = v_fmul32x4(v14, v14);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = as_f32(rsqrtss((uint32_t)v16));
                v7 = v7 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32)));
            }
        }
        if (v5 > 0.0f && v7 > v5) {
            return 0;
        }
        v18 = (uint32_t)v6 + local_1a8;
        if (v18 > (int32_t)local_1a4) {
            return 0;
        }
        if (v18 <= -1) {
            return 0;
        }
        v6 = (uint32_t)v18;
    }
    return 1;
}

int32_t sub_1452e7720(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    local_38 = v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    local_48 = *(uint128_t *)a1;
    return sub_14516ad30(&local_48, &local_38, &local_28, &local_18, v1, 0);
}
