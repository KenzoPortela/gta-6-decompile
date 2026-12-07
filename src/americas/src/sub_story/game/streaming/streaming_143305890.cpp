#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305890.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/peds/peds_141717140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f5290::vf1(struct s_140bb2c30_34 *a2)
{
    struct class_1463f5290 *self = this;
    uint32_t v1, v10;
    uint16_t v2, v12, v13, v14, v15;
    void *v3, *v4, *v9, *v17, *v26, *v34;
    uint64_t v5, v6, v7, v8, v16, v20, v21, v22, v24, v25, v35, v36;
    struct s_143305890_32 *v11;
    v256_t v18, v19, v23, v27, v28, v29, v30, v31, v33;
    uint128_t v32;

    v1 = self->f0x18_32;
    v2 = a2->f0x10_16;
    if (a2->f0x0_8 == 0) {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a2->f0x8_64;
        v4 = v3;
        v5 = 0;
        while (*(uint32_u *)v4 != v1) {
            v5 = v5 + 1;
            if (v2 == v5) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    } else {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a2->f0x8_64;
        v6 = v2;
        v7 = (uint64_t)v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v1 ? v8 : ~v8 + v6;
            v7 = v10 < v1 ? (uint64_t)v9 + 16 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == ((uint32_t)v2 << 4) + (uint64_t)v3 || *(uint32_u *)v7 != v1) {
            return;
        }
        v5 = (v7 - (uint64_t)v3) >> 4;
    }
    if ((int32_t)v5 < 0) {
        return;
    }
    v11 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v5 & 0x7fffffff) << 4) + 8)));
    if (v11 == NULL) {
        return;
    }
    if ((void *)&self->f0x8_64 == &v11->f0x10_64) {
        return;
    }
    v12 = self->f0x10_16;
    v13 = v11->f0x18_16;
    if (v12 == v13 || self->f0x12_16 == 0) {
        v14 = v12;
        v15 = v13;
    } else {
        v16 = self->f0x8_64;
        if (v16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            sub_144d9c130(v16);
            v14 = self->f0x10_16;
            v15 = v11->f0x18_16;
        }
    }
    if (v14 != v15) {
        self->f0x10_16 = v15;
        self->f0x12_16 = v15;
        if (v15 == 0) {
            self->f0x8_64 = 0;
            return;
        }
        v17 = (void *)sub_144d9c140(4, (uint32_t)v15 << 2);
        v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v19 = v_eq32x8(v18, v18);
        v20 = (uint64_t)v15 + 0x3fffffffffffffff;
        v21 = v20 & 0x3fffffffffffffff;
        v22 = v21 - ((uint32_t)v20 & 7) + 8;
        v23 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        v25 = 0;
        do {
            v26 = ((char *)(v17)) + v24;
            v24 = v24 + 32;
            v27 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v28 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)((uint64_t)v26 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 16), (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v19);
            v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v19);
            v32 = (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
            v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v17,   v25,   0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
            v25 = v25 + 8;
        } while (v22 != v25);
        self->f0x8_64 = (uint64_t)v17;
        v15 = self->f0x10_16;
    } else {
        v17 = (void *)self->f0x8_64;
    }
    if (v15 == 0) {
        return;
    }
    v34 = (void *)v11->f0x10_64;
    v35 = (uint32_t)v15 << 2;
    v36 = 0;
    do {
        *(uint32_u *)(((char *)(v17)) + v36) = *(uint32_u *)(((char *)(v34)) + v36);
        v36 = v36 + 4;
    } while (v35 != v36);
    return;
}
