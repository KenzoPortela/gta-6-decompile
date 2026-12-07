#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437f48c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t sub_1437f48c0(struct s_1437f48c0_0 *a1)
{
    uint8_t v1, v7;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11;

    v1 = 1;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(uint128_t *)(v2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)((void *)a1 + 160));
    v6 = v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v7 = movemask64x2(v_shuffle32x4(v6, v6, 0, 0, 5, 5));
    if ((v7 & 1) == 0 && v7 >> 1 == 0) {
        if (!(as_f32((uint32_t)(v_shuffle64x2(v5, v5, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f)) {
            v8 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 176), *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
                v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v2 + 96), *(uint128_u *)((void *)a1 + 192)), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v1 = 0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            }
        }
    }
    return v1;
}
