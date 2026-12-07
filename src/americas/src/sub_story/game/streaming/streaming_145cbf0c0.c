#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbf0c0.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cbf0c0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v10;
    v256_t v5, v8, v9, v13, v14, v15, v17, v18;
    uint128_t v11, v12, v16;

    v1 = *(uint32_u *)&g_1476d4790;
    v2 = *(uint64_u *)&g_1476d47a0;
    if (v1 <= 63) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_1476d47a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(256);
        *(uint64_u *)&g_1476d47a0 = v2;
        v4 = sub_144f97130(256);
        if (v4 != 0) {
            *(v256_u *)v4 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 32) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 64) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 96) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 128) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 160) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 192) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)(v4 + 224) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        }
        *(uint64_u *)&g_1476d47a8 = v4;
        *(uint32_u *)&g_1476d4790 = 64;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 64 ? v1 : 64;
    v7 = (v6 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64(v6 - 1);
    v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = u128(0x300000002, 0x100000000);
    v12 = u128(0x700000006, 0x500000004);
    do {
        v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v5, v5));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   v2,   v11,   trunc128_256(v17),   v12,   extract128_256(v17, 128));
        v10 = v10 + 8;
        v18 = v_add32x8(concat256_128(v12, v11), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v11 = trunc128_256(v18);
        v12 = extract128_256(v18, 128);
    } while (v7 != v10);
    *(uint32_u *)&g_1476d4794 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1476d4798, 0));
    return;
}
