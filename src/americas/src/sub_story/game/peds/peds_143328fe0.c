#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143328fe0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int16_t sub_143328fe0(void *a1, void *a2)
{
    struct s_143328fe0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7, *v8, *v10, *v11;
    uint64_t v4, v6;
    uint128_t v9, v16, v17, v18, v19, v23;
    v256_t v12, v13, v14, v15, v20, v21, v22, v24;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_16;
    v3 = (void *)v1->f0x0_64;
    if (v2 != v1->f0xa_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v6 + 64);
        memcpy(v5, v3, v6);
        v7 = v5 + v6;
        v8 = v7 + 28;
        v9 = (uint64_t)v7 + 48;
        v10 = v7 + 52;
        v11 = v7 + 60;
        v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 8), (uint128_t)((uint64_t)v7 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)((uint64_t)v7 + 4), 0, 2)), v256(0, 0, 0, 0));
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v7 + 24), (uint128_t)(uint64_t)v8, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v7 + 16), (uint128_t)((uint64_t)v7 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
        v14 = v_eq32x8(v12, v12);
        v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 40), (uint128_t)((uint64_t)v7 + 44), 0, 2);
        v18 = v_shuffle64x2((uint128_t)((uint64_t)v7 + 32), (uint128_t)((uint64_t)v7 + 36), 0, 2);
        v19 = (uint64_t)v7 + 56;
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
        v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v19, (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2(v9, (uint128_t)(uint64_t)v10, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v17, v18), v256(0, 0, 0, 0))));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v14);
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0xa_16 = v2 + 16;
        v1->f0x0_64 = (uint64_t)v5;
        v4 = v1->f0x8_16;
    }
    v1->f0x8_16 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v4 << 2)) = *(uint32_u *)a2;
    return v4;
}
