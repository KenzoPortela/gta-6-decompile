#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e9caf0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cbd0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_140e9caf0(void *a1, struct s_140e9caf0_1 *a2)
{
    uint64_t rsi;
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10;
    uint32_t v2;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = v_fsub32x4(v1, *(uint128_u *)((void *)a2 + 16));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (a2->f0x4_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        return v2;
    }
    if (a2->f0x30_8 != 0) {
        return 0;
    }
    v6 = v_fsub32x4(v1, *(uint128_u *)((void *)a2 + 32));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = a2->f0xc_f32;
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (v8 * v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        v10 = a2->f0x8_32;
        local_38 = (uint64_t)(v1 >> 32);
        if ((uint8_t)sub_144e3bf50((uint32_t)v1, &local_38, v10) != 0) {
            local_48 = v_shuffle32x4(v1, v10, 0, 1, 2, 4);
            if ((uint8_t)sub_140e9cbd0(&local_48) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
