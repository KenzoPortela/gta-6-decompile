#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fef10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435fef10(struct s_1435fef10_0 *a1, struct s_1435fef10_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v4;
    uint64_t v2, v3, v7, v8, v28;
    void *v5, *v6, *v9, *v10, *v11, *v15, *v16;
    v256_t v12, v13, v17, v18, v23, v24, v25, v27;
    uint128_t v14, v19, v20, v21, v22, v26;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 2) * 9;
    v3 = 0;
    do {
        v4 = a2->f0x8_16;
        v5 = (void *)a1->f0x8_64;
        v6 = (void *)a2->f0x0_64;
        if (__builtin_expect(!!(v4 != a2->f0xa_16), 1)) {
            v7 = v4;
            goto continue_b6;
        }
        v8 = (uint64_t)v4 << 2;
        v9 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v9, v6, v8);
        v10 = v9 + v8;
        v11 = v10 + 28;
        v12 = concat256_128(__clobbered_ymm6h, xmm6);
        v13 = v_eq32x8(v12, v12);
        v14 = (uint64_t)v10 + 48;
        v15 = v10 + 52;
        v16 = v10 + 60;
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v13);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2);
        v21 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2);
        v22 = (uint64_t)v10 + 56;
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
        v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2(v14, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v13);
        v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a2->f0xa_16 = v4 + 16;
        a2->f0x0_64 = (uint64_t)v9;
        v7 = a2->f0x8_16;
        v6 = v9;
        xmm6 = trunc128_256(v13);
    continue_b6:
        a2->f0x8_16 = v7 + 1;
        v28 = v3 + 36;
        *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v7 << 2)) = *(uint32_u *)(v5 + v3);
        v3 = v28;
    } while (v2 != v3);
    return;
}
