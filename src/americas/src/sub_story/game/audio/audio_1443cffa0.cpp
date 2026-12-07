#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cffa0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"

int32_t class_1465f7880::vf18()
{
    uint128_t v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 256);
    v2 = zext256_16(this->f0x112_16);
    v3 = zext256_128(v_shuffle32x4(v1, v1, 3, 0, 1, 2));
    v4 = v_shuffle32x8(v_shuffle64x4(v3, v3, 0, 1, 0, 3), zext256_32(this->f0x72_32), 8, 1, 2, 3, 4, 5, 6, 7);
    v5 = zext256_16(this->f0x110_16);
    v6 = zext256_64(this->f0x114_64);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = v_eq32x8(v7, v7);
    v9 = concat256_128(v_truncsats16to8x16(v_eq16x16(v8, *(v256_u *)(((char *)((void *)this)) + 284))), v_truncsats16to8x16(v_eq16x16(v_shuffle32x8(v_shuffle32x8(v4, v_shuffle16x16(v_shuffle16x16(v4, v_shuffle16x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 18, 3, 4, 5, 6, 7, 8, 9, 26, 11, 12, 13, 14, 15), v_shuffle16x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 19, 4, 5, 6, 7, 8, 9, 10, 27, 12, 13, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15), v7, 0, 1, 2, 3, 4, 5, 14, 15), v8)));
    v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
    return popcnt32(~movemask8x32(v_shuffle64x4(v10, v10, 0, 2, 1, 3))) + ((this->f0x13e_16 != 0xffff) + (uint32_t)(this->f0x13c_16 != 0xffff));
}
