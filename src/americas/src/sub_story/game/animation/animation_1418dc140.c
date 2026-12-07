#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418dc140(struct s_1418dc140_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v11;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    v256_t v7, v8, v10, v14, v15, v16, v17, v18, v20;
    uint128_t v19;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0xfffffffffffffffc;
    } else {
        v4 = (uint64_t)a2 << 2;
        v2 = (void *)sub_144d9c140(4, v4);
        v3 = v4 - 4;
    }
    v5 = (uint64_t)a3 << 2;
    memcpy(v2, v1, v5);
    if (__builtin_expect(!!(a3 != a2), 0)) {
        v6 = v3 - v5;
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
        v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = v2 + v5;
        v12 = 0;
        do {
            v13 = v12 + 8;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v8);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v11 = v11 + 32;
            v12 = v13;
        } while (v9 != v12);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
