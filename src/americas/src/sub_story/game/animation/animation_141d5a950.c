#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5a950.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/animation/animation_14554f750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22210.h"

void sub_141d5a950(struct s_141d5a950_0 *a1, struct s_141d5a950_1 *a2, uint16_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7;
    uint64_t v3, v9, v10, v11, v12, v14;
    v256_t v8, v13, v15, v16, v17, v19;
    uint128_t v18;

    v1 = a5;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x24_8 = v1;
    v2 = a2->f0x10_32;
    a1->f0x20_32 = v2;
    if (a1->f0x14_32 >= v2) {
        v3 = v2;
    } else if (a1->f0x10_32 >= v2) {
        v3 = v2;
    } else {
        sub_141b13eb0((void *)a1 + 16, v2);
        v3 = a1->f0x20_32;
    }
    a1->f0x14_32 = v2;
    if (v1 == 0) {
        sub_14554f750((void *)a1 + 56, v3);
    } else {
        sub_141d5ab80((void *)a1 + 40, v3);
    }
    v4 = a1->f0x20_32 + 7;
    v5 = v4 & 0xfffffff8;
    if (a1->f0x4c_32 < v5) {
        if (a1->f0x48_32 < v5) {
            sub_145b22210((void *)a1 + 72, v5);
        }
    }
    a1->f0x4c_32 = v5;
    if (a1->f0x5c_32 < v5) {
        if (a1->f0x58_32 < v5) {
            sub_145b22210((void *)a1 + 88, v5);
        }
    }
    a1->f0x5c_32 = v5;
    if (a1->f0x6c_32 < v5) {
        if (a1->f0x68_32 < v5) {
            sub_145b22210((void *)a1 + 104, v5);
        }
    }
    a1->f0x6c_32 = v5;
    v6 = a1->f0x7c_32;
    if (v6 < v5) {
        if (a1->f0x78_32 >= v5) {
            v7 = v6;
        } else {
            sub_145b22210((void *)a1 + 120, v5);
            v7 = a1->f0x7c_32;
        }
        if (v7 != v5) {
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = (uint64_t)v7 << 2;
            v10 = ((uint64_t)(v4 >> 3) << 5) - v9 - 4;
            v11 = a1->f0x80_64 + v9;
            v12 = ((v10 >> 2) + 8) & 0xfffffffffffffff8;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            do {
                v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v8, v8));
                v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
                v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v11,   v14,   u128(0xbf800000bf800000, 0xbf800000bf800000),   trunc128_256(v19),   u128(0xbf800000bf800000, 0xbf800000bf800000),   extract128_256(v19, 128));
                v14 = v14 + 8;
            } while (v12 != v14);
        }
    }
    a1->f0x7c_32 = v5;
    a1->f0xec_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x10c_16 = 0;
    a1->f0x110_16 = 0;
    *(uint128_u *)((void *)a1 + 284) = 0;
    *(uint128_u *)((void *)a1 + 296) = 0;
    *(uint64_u *)((void *)a1 + 312) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 320) = 0x3f8000003f800000;
    a1->f0x148_64 = 0x3f8000003f800000;
    a1->f0x150_32 = 0x3f800000;
    a1->f0x15c_16 = a3;
    a1->f0x15e_16 = a4;
    return;
}

void sub_141d5ab80(struct s_141d5ab80_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint128_t v17;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_14571fe80(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 != a2) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v2 << 2;
        v6 = ((uint64_t)a2 << 2) - v5 - 4;
        v7 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = a1->f0x8_64 + v5;
        v10 = 0;
        do {
            v11 = v10 + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 24), (uint128_t)(v9 + 28), 0, 2), v_shuffle64x2((uint128_t)(v9 + 16), (uint128_t)(v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 8), (uint128_t)(v9 + 12), 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v9 = v9 + 32;
            v10 = v11;
        } while (v7 != v10);
    }
    a1->f0x4_32 = a2;
    return;
}
