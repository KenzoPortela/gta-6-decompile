#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141bcdd00(struct s_141bcdd00_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v13;
    uint64_t v8, v9, v10, v11, v14, v15, v18;
    v256_t v12, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (__builtin_expect(!!(v2 >= v7), 0)) {
        if (v2 == 0) goto L_b6;
        v8 = a1->f0x10_64;
    } else {
        v9 = a1->f0x10_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        v10 = a1->f0x18_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = (uint64_t)v7 << 2;
        v8 = sub_144f97130(v11);
        a1->f0x10_64 = v8;
        a1->f0x18_64 = sub_144f97130(v11);
        a1->f0x0_32 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v12 = concat256_128(ymm5h, xmm5);
    v13 = v2 > v7 ? v2 : v7;
    v14 = v13 + (v13 == 0);
    v15 = (v14 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v14 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v8,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b6:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
