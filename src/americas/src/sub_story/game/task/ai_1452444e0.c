#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"

int8_t sub_1452444e0(void *a1, void *a2)
{
    uint128_t v1, v7, v8, v9, v10;
    uint32_t v2, v5;
    uint8_t v3, v6;
    uint64_t v4;
    uint128_t local_58;
    uint8_t local_48[56];

    v1 = *(uint128_t *)a2;
    v2 = movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) != 0) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
        v6 = ~(uint8_t)v5;
        v4 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if ((v6 & 7) != 0) {
            v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (100000000.0f > as_f32((uint32_t)v9)) {
                v10 = rsqrtps(v9);
                local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v1);
                sub_1452445a0(local_48, &local_58);
                v4 = sub_1452446a0(a1, local_48);
            }
        }
    }
    return v4;
}
