#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414902f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t class_14659dbc0::vf3(struct s_140080e00_33 *a2, struct s_140026960_0 *a3)
{
    struct class_14659dbc0 *self = this;
    uint16_t v1, v2, v3, v4, v27;
    uint64_t v5, v9, v10, v11, v13, v14, v24, v25, v29, v30;
    void *v6, *v15, *v23, *v28, *v31, *v32;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22;
    uint128_t v21;
    struct s_1414902f0_32 *v26;

    if ((void *)&self->f0x8_64 != &a2->f0x20_64) {
        v1 = self->f0x10_16;
        v2 = a2->f0x28_16;
        if (v1 == v2 || self->f0x12_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = self->f0x8_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = self->f0x10_16;
                v4 = a2->f0x28_16;
            }
        }
        if (v3 != v4) {
            self->f0x10_16 = v4;
            self->f0x12_16 = v4;
            if (v4 == 0) {
                self->f0x8_64 = 0;
                goto L_b10;
            }
            v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
            v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v8 = v_eq32x8(v7, v7);
            v9 = (uint64_t)v4 + 0x3fffffffffffffff;
            v10 = v9 & 0x3fffffffffffffff;
            v11 = v10 - ((uint32_t)v9 & 7) + 8;
            v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((char *)(v6)) + v13;
                v13 = v13 + 32;
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
                v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
                v14 = v14 + 8;
            } while (v11 != v14);
            self->f0x8_64 = (uint64_t)v6;
            v4 = self->f0x10_16;
        } else {
            v6 = (void *)self->f0x8_64;
        }
        if (v4 != 0) {
            v23 = (void *)a2->f0x20_64;
            v24 = (uint32_t)v4 << 2;
            v25 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v25) = *(uint32_u *)(((char *)(v23)) + v25);
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    }
L_b10:
    v26 = (struct s_1414902f0_32 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_14999e85c);
    if (v26 == NULL) {
        return (uint64_t)v26;
    }
    if (v26->f0x38_16 == 0) {
        return (uint64_t)v26;
    }
    v27 = self->f0x10_16;
    if (v27 != 0) {
        v28 = (void *)self->f0x8_64;
        v29 = (uint32_t)v27 << 2;
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            if (*(uint32_u *)v31 == 0) {
                *(uint32_u *)v31 = *(uint32_u *)(v26->f0x30_64 + 16);
            }
            v30 = v30 + 4;
        } while (v29 != v30);
    }
    v32 = (void *)sub_144e3bfa0(a3);
    v26 = (struct s_1414902f0_32 *)sub_144e8f490(v32, *(uint32_u *)&g_14999af8c);
    if ((uint8_t)(uint64_t)v26 == 0) {
        return ((uint64_t)(sub_141490600(a3)));
    }
    return (uint64_t)v26;
}
