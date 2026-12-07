#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522f540.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"

float sub_14522f540(struct s_14522f540_0 *a1, void *a2)
{
    float v1, v4;
    uint128_t v2, v5;
    uint64_t v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x108_f32;
    v2 = *(uint128_t *)((void *)a1 + 64);
    v3 = a1->f0xe0_64 + 32;
    v4 = *(float_u *)v3;
    local_58 = *(uint128_t *)((void *)a1 + 16);
    local_48 = v2;
    v5 = sub_14522f5f0(&local_48, &local_58, v1 * v4, v1, &local_5c);
    if (a2 != NULL) {
        *(uint32_u *)a2 = local_5c;
        v1 = a1->f0x108_f32;
        v4 = *(float_u *)v3;
    }
    return f32_max_x86(f32_fma(v1 + -1.0f, as_f32((uint32_t)v5), 1.0f), 1.0f) * v4;
}

uint128_t sub_14522f5f0(void *a1, void *a2, float a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7;

    v1 = (void *)a5;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = as_f32((uint32_t)v4) / a3;
    if (v1 != NULL) {
        *(float_u *)v1 = v5;
    }
    v6 = 0.5f / a4;
    v7 = (v5 - v6) / (1.0f - v6);
    return ~insert128(v4, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
}
