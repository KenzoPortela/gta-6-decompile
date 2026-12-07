#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc4aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141cc4aa0(struct s_141cc4aa0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    void *v6;
    v256_t v7, v9, v10, v14, v15, v16, v18, v19;
    uint128_t v12, v13, v17;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 > 31), 0)) {
        v2 = v1;
        v3 = a1->f0x10_64;
    } else {
        v4 = a1->f0x10_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        v5 = a1->f0x18_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        v3 = sub_144f97130(128);
        a1->f0x10_64 = v3;
        v6 = (void *)sub_144f97130(512);
        if (v6 != NULL) {
            memset(v6, 0, 512);
        }
        a1->f0x18_64 = (uint64_t)v6;
        a1->f0x0_32 = 32;
        v2 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v7 = concat256_128(ymm5h, xmm5);
    v8 = (v2 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64(v2 - 1);
    v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = u128(0x300000002, 0x100000000);
    v13 = u128(0x700000006, 0x500000004);
    do {
        v14 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v7, v7));
        v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v3,   v12,   trunc128_256(v18),   v13,   extract128_256(v18, 128));
        v11 = v11 + 8;
        v19 = v_add32x8(concat256_128(v13, v12), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v12 = trunc128_256(v19);
        v13 = extract128_256(v19, 128);
    } while (v8 != v11);
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
