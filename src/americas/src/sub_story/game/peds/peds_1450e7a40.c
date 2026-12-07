#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/network/network_140004550.h"

int8_t sub_1450e7a40(void *a1, void *a2, struct s_1450e7a40_2 *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8;
    float v5, v9;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v4) - a3->f0xc_f32;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if ((a5 & (0.0f > v5)) == 0) {
        v7 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v9 != 0.0f) {
            *(float_u *)a4 = as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))) / v9;
            return 1;
        }
    }
    return 0;
}
