#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0ef30.h"
#include "unsorted/143305cb0.h"
#include "unsorted/144d9a260.h"

void class_1463f31c0::sub_140a0ef30(uint32_t a2)
{
    void *v1, *v5, *v8, *v9, *v10;
    uint16_t v2;
    uint64_t v3, v4, v6, v7;
    v256_t v11, v12, v13, v14, v16, v17, v18, v20;
    uint128_t v15, v19;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_143305cb0(a2) != 0) {
        return;
    }
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v3) == a2) {
                return;
            }
            v3 = v3 + 4;
        } while ((uint64_t)v2 << 2 != v3);
    }
    if (v2 != this->f0x1a_16) {
        v4 = v2;
        v5 = v1;
        v6 = v2;
    } else {
        v7 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v7 + 64);
        memcpy(v5, v1, v7);
        v8 = ((char *)(v5)) + v7;
        v9 = ((char *)(v8)) + 28;
        v10 = ((char *)(v8)) + 60;
        v11 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 8), (uint128_t)((uint64_t)v8 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)((uint64_t)v8 + 4), 0, 2)), v256(0, 0, 0, 0));
        v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 24), (uint128_t)(uint64_t)v9, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v8 + 16), (uint128_t)((uint64_t)v8 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v11));
        v13 = v_eq32x8(v11, v11);
        v14 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v13);
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   0.0,   trunc128_256(v16),   0,   extract128_256(v16, 128));
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 56), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v8 + 48), (uint128_t)((uint64_t)v8 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v8 + 40), (uint128_t)((uint64_t)v8 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v8 + 32), (uint128_t)((uint64_t)v8 + 36), 0, 2)), v256(0, 0, 0, 0))));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v13);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0x1a_16 = v2 + 16;
        this->f0x10_64 = (uint64_t)v5;
        v4 = this->f0x18_16;
        v6 = v4;
    }
    this->f0x18_16 = (uint32_t)v4 + 1;
    *(uint32_u *)(((char *)(v5)) + (v6 << 2)) = a2;
    return;
}
