#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854c40.h"

int32_t sub_144854c40(struct s_144854c40_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;

    v1 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)a1->f0x1b8_64, (uint128_t)a1->f0x1c8_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x198_64, (uint128_t)a1->f0x1a8_64, 0, 2)), v256(0, 0, 0, 0));
    v2 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)a1->f0x138_64, (uint128_t)a1->f0x148_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x118_64, (uint128_t)a1->f0x128_64, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)a1->f0xf8_64, (uint128_t)a1->f0x108_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0xd8_64, (uint128_t)a1->f0xe8_64, 0, 2)), v256(0, 0, 0, 0))));
    v3 = v_shuffle64x4(v2, v2, 0, 2, 1, 3);
    v4 = concat256_128(v_truncsats32to16x8(v1), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)a1->f0x178_64, (uint128_t)a1->f0x188_64, 0, 2), v_shuffle64x2((uint128_t)a1->f0x158_64, (uint128_t)a1->f0x168_64, 0, 2)), v256(0, 0, 0, 0))));
    v5 = v_shuffle64x4(v4, v4, 0, 2, 1, 3);
    v6 = v_eq32x8(v1, v1);
    v7 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v5, v5, 0, 2, 1, 3), v6)), v_truncsats32to16x8(xor256(v_shuffle64x4(v3, v3, 0, 2, 1, 3), v6)));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = ((uint128_t)v_truncsats16to8x8(extract128_256(v8, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v8));
    return popcnt32(movemask8x16(v_shuffle32x4(v9, v9, 0, 2, 1, 3)));
}
