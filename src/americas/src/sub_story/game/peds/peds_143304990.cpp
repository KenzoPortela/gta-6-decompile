#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143304990.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1463f52b0::vf2(struct s_140123730_33 *a2)
{
    uint64_t v1, v5, v6, v7, v9, v10;
    void *v2, *v8, *v11, *v12, *v14, *v15;
    uint16_t v3;
    uint32_t v4, v29;
    uint128_t v13, v20, v21, v22, v23, v27;
    v256_t v16, v17, v18, v19, v24, v25, v26, v28;

    v1 = this->vt->vf5(this);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = a2->f0x8_16;
    if (v3 != 0) {
        v4 = this->f0x8_32;
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v6) == v4) {
                return v4;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v3 != a2->f0xa_16) {
        v7 = v3;
        v8 = v2;
        v9 = v3;
    } else {
        v10 = (uint64_t)v3 << 2;
        v8 = (void *)sub_144d9c140(4, v10 + 64);
        memcpy(v8, v2, v10);
        v11 = ((char *)(v8)) + v10;
        v12 = ((char *)(v11)) + 28;
        v13 = (uint64_t)v11 + 48;
        v14 = ((char *)(v11)) + 52;
        v15 = ((char *)(v11)) + 60;
        v16 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0));
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v16));
        v18 = v_eq32x8(v16, v16);
        v19 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v18);
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 40), (uint128_t)((uint64_t)v11 + 44), 0, 2);
        v22 = v_shuffle64x2((uint128_t)((uint64_t)v11 + 32), (uint128_t)((uint64_t)v11 + 36), 0, 2);
        v23 = (uint64_t)v11 + 56;
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   0.0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
        v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v23, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2(v13, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v21, v22), v256(0, 0, 0, 0))));
        v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v18);
        v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
        v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   0.0,   trunc128_256(v28),   0,   extract128_256(v28, 128));
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a2->f0xa_16 = v3 + 16;
        a2->f0x0_64 = (uint64_t)v8;
        v7 = a2->f0x8_16;
        v9 = v7;
    }
    a2->f0x8_16 = (uint32_t)v7 + 1;
    v29 = this->f0x8_32;
    *(uint32_u *)(((char *)(v8)) + (v9 << 2)) = v29;
    return v29;
}
