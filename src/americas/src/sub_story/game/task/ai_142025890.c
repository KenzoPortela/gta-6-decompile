#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025890.h"
#include "americas/src/sub_story/game/renderer/renderer_141607680.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_142025890(struct s_142025890_0 *a1, void *a2, void *a3)
{
    int32_t v1, v3, v4, v15;
    struct s_142025890_32 *v2;
    void *v5;
    uint128_t v6, v8, v9, v10, v11, v12;
    uint32_t v7;
    float v13, v14;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x208_32;
    if (v1 < 0) {
        return -1.0f;
    }
    v2 = (struct s_142025890_32 *)a1->f0x200_64;
    if (v2 == NULL) {
        return -1.0f;
    }
    v3 = v2->f0x14_32;
    if (v1 >= v3) {
        return -1.0f;
    }
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_88);
    v4 = v1;
    v5 = (void *)v2 + ((uint64_t)(uint32_t)v1 << 6) + 72;
    v6 = local_88;
    v7 = 0;
    do {
        if (v1 < v4) {
            v8 = *(uint128_t *)(v5 - 40);
            v9 = v_fsub32x4(v8, v6);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32(rsqrtss((uint32_t)v12));
            v14 = as_f32((uint32_t)(insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32)));
            v6 = v8;
            v7 = as_u32(v14 + as_f32(v7));
        }
        if (!((*(uint16_u *)v5 >> 9) & 1)) goto continue_1420259a1;
        if (a2 != NULL) {
            *(uint32_u *)a2 = v2->f0x2034_32;
        }
        if (a3 == NULL) {
            return as_f32(v7);
        }
        *(uint32_u *)a3 = v4;
        return as_f32(v7);
    continue_1420259a1:
        v15 = v4 + 1;
        v4 = v15;
        v5 = v5 + 64;
    } while (v3 > v4);
    return -1.0f;
}
