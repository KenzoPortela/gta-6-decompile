#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/streaming/streaming_143305cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f31c0::sub_140a0ef30(uint32_t a2)
{
    void *v1, *v6, *v9, *v10, *v12, *v13;
    uint16_t v2;
    uint64_t v3, v4, v5, v7, v8;
    uint128_t v11, v18, v19, v20, v21, v25;
    v256_t v14, v15, v16, v17, v22, v23, v24, v26;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_143305cb0(a2) != 0) {
        return;
    }
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    if (v2 != this->f0x1a_16) {
        v5 = v2;
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v2 << 2;
        v6 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v6, v1, v8);
        v9 = ((char *)(v6)) + v8;
        v10 = ((char *)(v9)) + 28;
        v11 = (uint64_t)v9 + 48;
        v12 = ((char *)(v9)) + 52;
        v13 = ((char *)(v9)) + 60;
        v14 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0));
        v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v14));
        v16 = v_eq32x8(v14, v14);
        v17 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v16);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2);
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2);
        v21 = (uint64_t)v9 + 56;
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   0.0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
        v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v21, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2(v11, (uint128_t)(uint64_t)v12, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v19, v20), v256(0, 0, 0, 0))));
        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v16);
        v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v13,   0.0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0x1a_16 = v2 + 16;
        this->f0x10_64 = (uint64_t)v6;
        v5 = this->f0x18_16;
        v7 = v5;
    }
    this->f0x18_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v6)) + (v7 << 2)) = a2;
    return;
}
