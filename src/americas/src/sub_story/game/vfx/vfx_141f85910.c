#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f85910(struct s_141f85910_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = (void *)a1 + 8064;
    sub_140004b40(v1);
    if (a1->f0x20_64 == (uint64_t)a2) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x1134_8;
    } else {
        v3 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v4 = concat256_128(v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6424))), v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6392))));
        v5 = v_shuffle64x4(v4, v4, 0, 2, 1, 3);
        v6 = concat256_128(v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6360))), v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6328))));
        v7 = v_shuffle64x4(v6, v6, 0, 2, 1, 3);
        v8 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v5, v5, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v7, v7, 0, 2, 1, 3)));
        v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
        v10 = concat256_128(v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6296))), v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6264))));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6232))), v_truncsats32to16x8(v_eq64x4(v3, *(v256_u *)((void *)a1 + 6200))));
        v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
        v14 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3)), v_truncsats32to16x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3)));
        v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
        v16 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v9, v9, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v15, v15, 0, 2, 1, 3)));
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(movemask8x32(v_shuffle64x4(v16, v16, 0, 2, 1, 3)) != 0);
    }
    sub_144d9dab0(v1);
    return v2;
}
