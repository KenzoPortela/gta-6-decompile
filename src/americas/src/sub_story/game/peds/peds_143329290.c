#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143329290.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143329290(struct s_143329290_0 *a1, struct s_143329290_1 *a2)
{
    uint32_t v1;
    struct s_143329290_32 *v2;
    uint16_t v3;
    void *v4, *v6, *v8, *v9, *v11, *v12;
    uint64_t v5, v7, v26;
    uint128_t v10, v17, v18, v19, v20, v24;
    v256_t v13, v14, v15, v16, v21, v22, v23, v25;

    v1 = a2->f0x4_32;
    if (v1 != a1->f0x0_32) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143329290_32 *)a1->f0x8_64;
    v3 = v2->f0x8_16;
    v4 = (void *)v2->f0x0_64;
    if (v3 != v2->f0xa_16) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = (uint64_t)v3 << 2;
        v6 = (void *)sub_144d9c140(4, v7 + 64);
        memcpy(v6, v4, v7);
        v8 = v6 + v7;
        v9 = v8 + 28;
        v10 = (uint64_t)v8 + 48;
        v11 = v8 + 52;
        v12 = v8 + 60;
        v13 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 8), (uint128_t)((uint64_t)v8 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)((uint64_t)v8 + 4), 0, 2)), v256(0, 0, 0, 0));
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 24), (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v8 + 16), (uint128_t)((uint64_t)v8 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v13));
        v15 = v_eq32x8(v13, v13);
        v16 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v15);
        v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
        v18 = v_shuffle64x2((uint128_t)((uint64_t)v8 + 40), (uint128_t)((uint64_t)v8 + 44), 0, 2);
        v19 = v_shuffle64x2((uint128_t)((uint64_t)v8 + 32), (uint128_t)((uint64_t)v8 + 36), 0, 2);
        v20 = (uint64_t)v8 + 56;
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   0.0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
        v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v20, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2(v10, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v18, v19), v256(0, 0, 0, 0))));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v15);
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v2->f0xa_16 = v3 + 16;
        v2->f0x0_64 = (uint64_t)v6;
        v5 = v2->f0x8_16;
    }
    v26 = (uint16_t)v5;
    v2->f0x8_16 = v5 + 1;
    *(uint32_u *)(v6 + (v26 << 2)) = a2->f0x0_32;
    return v26;
}
