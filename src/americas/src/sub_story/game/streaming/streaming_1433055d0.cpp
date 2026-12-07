#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433055d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/streaming/streaming_143304f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f1cb0::vf1(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v10, v13, v14, v15, v18, v19, v32, v33;
    uint32_t v2, v5;
    struct s_1433055d0_32 *v3;
    uint16_t v7, v30;
    void *v8, *v9, *v17, *v27, *v28, *v31;
    v256_t v11, v12, v16, v20, v21, v22, v23, v24, v26;
    uint128_t v25;
    struct s_1433055d0_33 *v29;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((struct s_1401ef610_36 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 1)(v3, a2, a3);
        v4 = this->f0x20_16;
        v1 = v1 + 1;
        v5 = v2 + v3->f0x10_16;
        v2 = v5;
    } while (v1 < v4);
    if (v5 <= this->f0x12_16) {
        v6 = v4;
    } else {
        v7 = this->f0x10_16;
        v8 = (void *)this->f0x8_64;
        v9 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v5 << 2);
        v10 = (uint64_t)v7 << 2;
        memcpy(v9, v8, v10);
        if (v5 != v7) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (int32_t)v5 - (uint64_t)v7 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = v14 - ((uint32_t)v13 & 7) + 8;
            v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = ((char *)(v9)) + v10;
            v18 = 0;
            do {
                v19 = v18 + 8;
                v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v17,   0,   trunc128_256(v26),   0,   extract128_256(v26, 128));
                v17 = ((char *)(v17)) + 32;
                v18 = v19;
            } while (v15 != v18);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        this->f0x12_16 = v5;
        this->f0x8_64 = (uint64_t)v9;
        v4 = this->f0x20_16;
        v6 = v4;
    }
    if ((uint16_t)v4 == 0) {
        return;
    }
    v27 = (void *)this->f0x18_64;
    v28 = ((char *)(v27)) + (v6 << 3);
    do {
        v29 = ((struct s_1400682f0_33 *)(*(ptr_u *)v27));
        v30 = v29->f0x10_16;
        if (v30 == 0) goto continue_b16;
        v31 = (void *)v29->f0x8_64;
        v32 = (uint32_t)v30 << 2;
        v33 = 0;
        do {
            ((struct class_1463f1c90 *)(this))->sub_143304f50(*(uint32_u *)(((char *)(v31)) + v33));
            v33 = v33 + 4;
        } while (v32 != v33);
    continue_b16:
        v27 = ((char *)(v27)) + 8;
    } while (v27 != v28);
    return;
}
