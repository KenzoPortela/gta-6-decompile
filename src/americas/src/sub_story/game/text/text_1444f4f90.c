#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4f90.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/animation/animation_145b26f20.h"

int32_t sub_1444f4f90(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    v256_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v12;

    v1 = (uint32_t)sub_145b26f20(a1);
    if (v1 > 127) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint64_t)v1 * 216;
        v4 = v_eq64x4(*(v256_u *)(g_149e1dba8 + v3), v256(0, 0, 0, 0));
        v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(g_149e1dbc8 + v3), v256(0, 0, 0, 0))), v_truncsats32to16x8(v4));
        v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
        v7 = concat256_128(v_truncsats32to16x8(v_eq64x4(*(v256_u *)(g_149e1db88 + v3), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(*(v256_u *)(g_149e1db68 + v3), v256(0, 0, 0, 0))));
        v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
        v9 = v_eq32x8(v4, v4);
        v10 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v9)), v_truncsats32to16x8(xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v9)));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = ((uint128_t)v_truncsats16to8x8(extract128_256(v11, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v11));
        v2 = popcnt32(movemask8x16(v_shuffle32x4(v12, v12, 0, 2, 1, 3)));
    }
    return v2;
}
