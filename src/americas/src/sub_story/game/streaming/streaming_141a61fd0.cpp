#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a61fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_14631d310::vf13(struct class_14631d450 *a2, struct s_141a61fe0_2 *a3)
{
    return ((struct class_14631d270 *)((struct class_14631d270 *)this))->vf13(((uint64_t)(a2)), a3);
}

int8_t class_14631d270::vf13(uint64_t a2, struct s_141a61fe0_2 *a3)
{
    struct class_14631d270 *self = this;
    void *v1, *v14, *v23, *v31;
    v256_t v2, v3, v4, v5, v15, v16, v20, v24, v25, v26, v27, v28, v30, v34;
    int32_t v6;
    uint64_t v7, v8, v13, v17, v18, v19, v21, v22, v32, v33, v35;
    uint16_t v9, v10, v11, v12;
    uint128_t v29;
    uint32_t v36, v38;
    struct s_141a61fe0_32 *v37;
    uint8_t v39;

    sub_1411b0b30(((struct class_146627d10 *)(self)), 0);
    self->f0x68_64 = a2;
    v1 = ((char *)((void *)self)) + 128;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v4 = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)v1 = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)self)) + 160) = v2;
    *(v256_u *)(((char *)((void *)self)) + 192) = v3;
    *(v256_u *)(((char *)((void *)self)) + 224) = v4;
    self->f0x100_8 = a3->f0x80_8;
    self->f0x104_32 = a3->f0x84_32;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 164);
    *(v256_u *)(((char *)((void *)self)) + 264) = *(v256_u *)(((char *)((void *)a3)) + 136);
    *(v256_u *)(((char *)((void *)self)) + 292) = v5;
    if (v1 != a3) {
        v6 = a3->f0xd4_32;
        self->f0x154_32 = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                *(uint32_u *)(((char *)((void *)self)) + v8 + 324) = *(uint32_u *)(((char *)((void *)a3)) + v8 + 196);
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    if ((void *)&self->f0x158_64 != &a3->f0xd8_64) {
        v9 = self->f0x160_16;
        v10 = a3->f0xe0_16;
        if (v9 == v10 || self->f0x162_16 == 0) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = self->f0x158_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = self->f0x160_16;
                v12 = a3->f0xe0_16;
            }
        }
        if (v11 != v12) {
            self->f0x160_16 = v12;
            self->f0x162_16 = v12;
            if (v12 == 0) {
                self->f0x158_64 = 0;
                goto L_b14;
            }
            v14 = (void *)sub_144d9c140(4, (uint32_t)v12 << 2);
            v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v12 + 0x3fffffffffffffff;
            v18 = v17 & 0x3fffffffffffffff;
            v19 = v18 - ((uint32_t)v17 & 7) + 8;
            v20 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v14)) + v21;
                v21 = v21 + 32;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
                v22 = v22 + 8;
            } while (v19 != v22);
            self->f0x158_64 = (uint64_t)v14;
            v12 = self->f0x160_16;
        } else {
            v14 = (void *)self->f0x158_64;
        }
        if (v12 != 0) {
            v31 = (void *)a3->f0xd8_64;
            v32 = (uint32_t)v12 << 2;
            v33 = 0;
            do {
                *(uint32_u *)(((char *)(v14)) + v33) = *(uint32_u *)(((char *)(v31)) + v33);
                v33 = v33 + 4;
            } while (v32 != v33);
        }
    }
L_b14:
    v34 = *(v256_u *)(((char *)((void *)a3)) + 232);
    *(v256_u *)(((char *)((void *)self)) + 384) = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)(((char *)((void *)self)) + 360) = v34;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)self)) + 416)), ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 288)));
    memcpy(((char *)((void *)self)) + 432, ((char *)((void *)a3)) + 304, 157);
    v35 = a3->f0x1d0_64;
    if (v35 == 0) {
        v36 = 0x1ffff;
    } else {
        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v38 = (uint32_t)((v35 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        v36 = (*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
    }
    self->f0x70_32 = v36;
    self->f0x250_64 = a3->f0x1d8_64;
    self->f0x258_8 = a3->f0x1e0_8;
    v39 = a3->f0x1e1_8;
    self->f0x259_8 = v39;
    self->f0x25c_32 = 0xffffffff;
    return v39;
}
