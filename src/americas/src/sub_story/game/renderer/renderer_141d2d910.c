#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d910.h"

struct class_14655e520 *sub_141d2d910(struct class_14655e520 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1;
    void *v2;
    v256_t v3, v5, v6, v8, v11;
    uint64_t v4, v7;
    uint128_t v9, v10;

    if (a1->f0x10_32 != 0) {
        __trap("bp");
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 40;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = ((uint64_t)v1 + 3) & 0xfffffffffffffffc;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6), v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=read",   v2,   v7,   trunc128_256(v8),   extract128_256(v8, 128),   &v9,   &v10);
            v11 = v_add64x4(concat256_128(v9, v10), v_shuffle64x4(zext256_64((uint64_t)a1), zext256_64((uint64_t)a1), 0, 0, 0, 0));
            __unknown("unlifted vpmaskmovq mem=rw",   v2,   v7,   trunc128_256(v8),   trunc128_256(v11),   extract128_256(v8, 128),   extract128_256(v11, 128));
            v7 = v7 + 4;
        } while (v4 != v7);
    }
    return a1;
}
