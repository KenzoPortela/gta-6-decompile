#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9d240.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void sub_141a9d240(struct s_141a9d240_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v6, *v14, *v25;
    uint64_t v2, v4, v7, v10, v11, v12, v15, v16, v26;
    v256_t v8, v9, v13, v17, v18, v19, v20, v21, v23;
    uint128_t v22;
    uint16_t v24;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1;
        v7 = v4 << 2;
        do {
            if (v5 != NULL) {
                sub_1451fb610(v5, v6);
            }
            v6 = v6 + 4;
            v5 = v5 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    if (a3 != a2) {
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = v4 << 2;
        v11 = v2 - v10 - 4;
        v12 = ((v11 >> 2) + 8) & 0xfffffffffffffff8;
        v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = v3 + v10;
        v15 = 0;
        do {
            v16 = v15 + 8;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v9);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v9);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   trunc128_256(v23),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v23, 128));
            v14 = v14 + 32;
            v15 = v16;
        } while (v12 != v15);
    }
    v24 = a1->f0xa_16;
    if (v24 != 0) {
        v25 = v1;
        v26 = (uint32_t)v24 << 2;
        do {
            sub_144fefc30(v25);
            v25 = v25 + 4;
            v26 = v26 - 4;
        } while (v26 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
