#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86020.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f86020(void *a1, void *a2)
{
    void *v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v16;

    v1 = a1 + 8064;
    sub_140004b40(v1);
    v2 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
    v3 = concat256_128(v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6680))), v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6648))));
    v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
    v5 = concat256_128(v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6616))), v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6584))));
    v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
    v7 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v4, v4, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v6, v6, 0, 2, 1, 3)));
    v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    v9 = concat256_128(v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6552))), v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6520))));
    v10 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
    v11 = concat256_128(v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6488))), v_truncsats32to16x8(v_eq64x4(v2, *(v256_u *)(a1 + 6456))));
    v12 = v_shuffle64x4(v11, v11, 0, 2, 1, 3);
    v13 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v10, v10, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v12, v12, 0, 2, 1, 3)));
    v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
    v15 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v8, v8, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v14, v14, 0, 2, 1, 3)));
    v16 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(movemask8x32(v_shuffle64x4(v15, v15, 0, 2, 1, 3)) != 0);
    sub_144d9dab0(v1);
    return v16;
}
