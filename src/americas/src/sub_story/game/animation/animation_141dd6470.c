#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141dd6470.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dd6470(struct s_141dd6470_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v6;
    void *v3, *v13;
    uint64_t v5, v9, v10, v11, v14, v15;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22;
    uint128_t v21;

    v1 = a1->f0x4_32;
    if (v1 > 5) {
        a1->f0x4_32 = 6;
        return;
    }
    if (a1->f0x0_32 > 5) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v3 = (void *)sub_144d9c140(4, 24);
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v4 << 2);
        }
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = 6;
        v6 = a1->f0x4_32;
        if (v6 == 6) {
            a1->f0x4_32 = 6;
            return;
        }
        v2 = v6;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    v7 = concat256_128(ymm4h, xmm4);
    v8 = v_eq32x8(v7, v7);
    v9 = (uint64_t)v2 << 2;
    v10 = 20 - v9;
    v11 = ((v10 >> 2) + 8) & 0xfffffffffffffff8;
    v12 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = v3 + v9;
    v14 = 0;
    do {
        v15 = v14 + 8;
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
        v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
        v13 = v13 + 32;
        v14 = v15;
    } while (v11 != v14);
    a1->f0x4_32 = 6;
    return;
}
