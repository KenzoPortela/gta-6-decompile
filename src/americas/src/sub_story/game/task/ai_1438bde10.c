#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bde10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1438bde10(void *a1, struct s_1438bde10_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v5, v7, v9, v10, v11, v12;
    struct s_1438bde10_32 *v3;
    float v4, v8;
    bool v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        if (a2->f0x30_8 != 3) {
            v2 = VCALL(a2, 66)(a2,   &v3);
            v4 = as_f32((uint32_t)v2);
        } else {
            v3 = (struct s_1438bde10_32 *)a2->f0x20_64;
            if (v3 == NULL) {
                v5 = VCALL(a2, 66)(a2,   &v3);
                v4 = as_f32((uint32_t)v5);
            } else {
                v4 = v3->f0x2c_f32;
                v6 = f32_unordered(v4, 0.0f);
                if (!f32_lessgreater(v4, 0.0f) && !v6) {
                    v7 = VCALL(a2, 66)(a2,   &v3);
                    v4 = as_f32((uint32_t)v7);
                }
            }
        }
        v8 = v4 + *(float_u *)&g_14a951c24;
        local_58 = *(uint128_t *)((void *)a2 + 112);
        v9 = (uint128_t)as_u32(v8 * v8);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v10 = v_fsub32x4(local_48, local_38);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v1 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}
