#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

void sub_1459f6c00(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v6, v7, v10;
    struct s_1459f6c00_32 *v4;
    v256_t v5, v8, v9, v13, v14, v15, v17, v18;
    uint128_t v11, v12, v16;

    v1 = *(uint32_u *)&g_1474dbbe0;
    v2 = *(uint64_u *)&g_1474dbbf0;
    if (v1 <= 31) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_1474dbbf8;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_1474dbbf0 = v2;
        v4 = (struct s_1459f6c00_32 *)sub_144f97130(512);
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_8 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_8 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_8 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_8 = 0;
            v4->f0x40_64 = 0;
            v4->f0x48_8 = 0;
            v4->f0x50_64 = 0;
            v4->f0x58_8 = 0;
            v4->f0x60_64 = 0;
            v4->f0x68_8 = 0;
            v4->f0x70_64 = 0;
            v4->f0x78_8 = 0;
            v4->f0x80_64 = 0;
            v4->f0x88_8 = 0;
            v4->f0x90_64 = 0;
            v4->f0x98_8 = 0;
            v4->f0xa0_64 = 0;
            v4->f0xa8_8 = 0;
            v4->f0xb0_64 = 0;
            v4->f0xb8_8 = 0;
            v4->f0xc0_64 = 0;
            v4->f0xc8_8 = 0;
            v4->f0xd0_64 = 0;
            v4->f0xd8_8 = 0;
            v4->f0xe0_64 = 0;
            v4->f0xe8_8 = 0;
            v4->f0xf0_64 = 0;
            v4->f0xf8_8 = 0;
            v4->f0x100_64 = 0;
            v4->f0x108_8 = 0;
            v4->f0x110_64 = 0;
            v4->f0x118_8 = 0;
            v4->f0x120_64 = 0;
            v4->f0x128_8 = 0;
            v4->f0x130_64 = 0;
            v4->f0x138_8 = 0;
            v4->f0x140_64 = 0;
            v4->f0x148_8 = 0;
            v4->f0x150_64 = 0;
            v4->f0x158_8 = 0;
            v4->f0x160_64 = 0;
            v4->f0x168_8 = 0;
            v4->f0x170_64 = 0;
            v4->f0x178_8 = 0;
            v4->f0x180_64 = 0;
            v4->f0x188_8 = 0;
            v4->f0x190_64 = 0;
            v4->f0x198_8 = 0;
            v4->f0x1a0_64 = 0;
            v4->f0x1a8_8 = 0;
            v4->f0x1b0_64 = 0;
            v4->f0x1b8_8 = 0;
            v4->f0x1c0_64 = 0;
            v4->f0x1c8_8 = 0;
            v4->f0x1d0_64 = 0;
            v4->f0x1d8_8 = 0;
            v4->f0x1e0_64 = 0;
            v4->f0x1e8_8 = 0;
            v4->f0x1f0_64 = 0;
            v4->f0x1f8_8 = 0;
        }
        *(ptr_u *)&g_1474dbbf8 = v4;
        *(uint32_u *)&g_1474dbbe0 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v5 = concat256_128(ymm5h, xmm5);
    v6 = v1 > 32 ? v1 : 32;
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
    *(uint32_u *)&g_1474dbbe4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1474dbbe8, 0));
    return;
}
