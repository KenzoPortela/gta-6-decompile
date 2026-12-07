#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361ab80.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_14361ac50.h"

uint64_t sub_14361ab80(struct s_14361ab80_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4;
    uint64_t v3, v6;
    uint32_t v5;
    float v7, v8, v9, v10;
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a4, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = v_fsub32x4(v1, *(uint128_u *)a2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v5 = a1->f0x38_32;
        local_48 = *(uint128_t *)((void *)a1 + 192);
        v6 = sub_14361ac50(v5, &local_48, local_38);
        v7 = *(float_u *)&local_38[4];
        v8 = *(float_u *)local_38;
        v9 = f32_fma(v8, as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), -(v7 * as_f32((uint32_t)v4)));
        v10 = f32_fma(v8, as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)), -(v7 * as_f32((uint32_t)v2)));
        if (v9 > 0.0f) {
            if (v10 > 0.0f) {
                v3 = (v6 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v9), 0) & v_fcmp_olt32x4((uint128_t)as_u32(v10), 0));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
