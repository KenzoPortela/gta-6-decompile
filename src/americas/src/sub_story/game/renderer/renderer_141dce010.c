#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce010.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0260.h"

void sub_141dce010(struct s_141dce010_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v3;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v22;
    uint64_t v6, v7, v8, v10, v11, v12;
    uint128_t v18, v20, v21;

    v1 = a1->f0x4_32;
    if (v1 > 383) {
        a1->f0x4_32 = 384;
        return;
    }
    if (a1->f0x0_32 > 383) {
        v2 = v1;
    } else {
        sub_145bd0260(a1);
        v3 = a1->f0x4_32;
        if (v3 == 384) {
            a1->f0x4_32 = 384;
            return;
        }
        v2 = v3;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v4 = concat256_128(ymm4h, xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v2 << 2;
    v7 = 1532 - v6;
    v8 = ((v7 >> 2) + 8) & 0xfffffffffffffff8;
    v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = a1->f0x8_64 + v6;
    v11 = 0;
    do {
        v12 = v11 + 8;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v10 + 24), (uint128_t)(v10 + 28), 0, 2), v_shuffle64x2((uint128_t)(v10 + 16), (uint128_t)(v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v10 + 8), (uint128_t)(v10 + 12), 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)(v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=read",   v10,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
        v22 = and256(concat256_128(v20, v21), v256(0xf0000002f0000002, 0xf0000002f0000002, 0xf0000002f0000002, 0xf0000002f0000002));
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   trunc128_256(v19),   trunc128_256(v22),   extract128_256(v19, 128),   extract128_256(v22, 128));
        v10 = v10 + 32;
        v11 = v12;
    } while (v8 != v11);
    a1->f0x4_32 = 384;
    return;
}
