#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5640.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_1441c55e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b47c0 *class_1465b4f90::vf4(struct s_1400095e0_32 *a2, struct s_140143bb0_42 *a3)
{
    struct class_1465b47c0 *v1;

    v1 = (struct class_1465b47c0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b47c0 *)(v1))->ctor(this, a2, a3->f0x0_16, a3->f0x2_8);
    }
    return v1;
}

struct class_1465b47c0 *class_1465b47c0::ctor(struct class_1465b4f90 *a2, struct s_1400095e0_32 *a3, uint16_t a4, uint8_t a5)
{
    struct class_1465b47c0 *self = this;
    uint8_t v1;
    void *v2, *v6, *v8, *v15;
    uint32_t v3, v4, v5, v7;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24;
    int64_t v11, v12, v13, v16, v17;
    uint128_t v23;

    v1 = a5;
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = (uint64_t)a3;
    self->f0x18_16 = a4;
    v2 = ((char *)((void *)self)) + 88;
    self->f0x1a_8 = v1;
    self->f0x1b_8 = 0;
    self->f0x1c_64 = 8;
    self->f0x28_64 = 0x100000001;
    self->f0x30_64 = (uint64_t)&self->f0x38_64;
    self->f0x38_64 = 0xf000ff;
    self->f0x40_16 = 256;
    self->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b47c0));
    self->f0x50_64 = (uint64_t)v2;
    self->f0x48_64 = 1;
    v3 = a3->f0x4_32;
    ((struct class_1465b4cb0 *)(self))->sub_141405720(v3);
    v4 = self->f0x4c_32;
    if (__builtin_expect(!!(v4 < v3), 0)) {
        if (self->f0x48_32 >= v3) {
            v5 = v4;
            v6 = (void *)self->f0x50_64;
        } else {
            if (v3 < 2) {
                v7 = v4;
                v6 = v2;
            } else {
                v6 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
                v7 = self->f0x4c_32;
            }
            if (v7 != 0) {
                memcpy(v6, ((void *)(self->f0x50_64)), (uint64_t)v7 << 2);
            }
            v8 = (void *)self->f0x50_64;
            if (((v8 == NULL) | (v2 == v8)) == 0) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            self->f0x50_64 = (uint64_t)v6;
            self->f0x48_32 = v3;
            v5 = self->f0x4c_32;
        }
        if (v5 != v3) {
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v5 << 2;
            v12 = ((uint64_t)v3 << 2) - v11 - 4;
            v13 = ((v12 >> 2) + 8) & 0xfffffffffffffff8;
            v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = ((char *)(v6)) + v11;
            v16 = 0;
            do {
                v17 = v16 + 8;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   u128(0xf000ff00f000ff, 0xf000ff00f000ff),   trunc128_256(v24),   u128(0xf000ff00f000ff, 0xf000ff00f000ff),   extract128_256(v24, 128));
                v15 = ((char *)(v15)) + 32;
                v16 = v17;
            } while (v13 != v16);
        }
    }
    self->f0x4c_32 = v3;
    sub_1441c5940(v3, self->f0x50_64);
    return self;
}

void sub_1441c5940(uint32_t a1, uint64_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    v256_t v1, v5, v6, v7, v9, v10, v11, v13;
    uint64_t v2, v3, v4, v8;
    uint128_t v12;

    if (a1 != 0) {
        v1 = concat256_128(ymm5h, xmm5);
        v2 = (uint64_t)a1 + 0x3fffffffffffffff;
        v3 = v2 & 0x3fffffffffffffff;
        v4 = v3 - ((uint32_t)v2 & 7) + 8;
        v5 = zext256_32(*(uint32_u *)&g_149ab14c4);
        v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = or256(v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   a2,   trunc128_256(v6),   trunc128_256(v13),   extract128_256(v6, 128),   extract128_256(v13, 128));
            v8 = v8 + 8;
        } while (v4 != v8);
    }
    return;
}

int8_t class_1465b47c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc5c12ea1) | (a2 == 0x297462bd);
}

void *class_1465b47c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x297462bd;
    return a2;
}

struct class_1465b47c0 *class_1465b47c0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b47c0));
    this->f0x4c_32 = 0;
    v1 = (void *)this->f0x50_64;
    if (((v1 == NULL) | ((uint64_t)this + 88 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 1;
    this->f0x50_64 = 0;
    this->vt = ((struct class_1465b47c0_vtbl *)((void *)&g_1465b4cb0));
    this->f0x2c_32 = 0;
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!((uint64_t)this + 56 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x28_32 = 1;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
