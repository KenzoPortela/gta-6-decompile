#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33940.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141c33940(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v8, v9, v12;
    void *v6;
    v256_t v7, v10, v11, v15, v16, v17, v19, v20;
    uint128_t v13, v14, v18;

    v1 = *(uint32_u *)&g_147895690;
    v2 = *(uint64_u *)&g_1478956a0;
    if (v1 <= 2047) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_1478956a8;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(8192);
        *(uint64_u *)&g_1478956a0 = v2;
        v4 = sub_144f97130(0x4000);
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = (void *)(v4 + v5);
                *(uint32_u *)v6 = 0;
                *(uint8_t *)(v6 + 4) = 0;
                v5 = v5 + 8;
            } while (v5 != 0x4000);
        }
        *(uint64_u *)&g_1478956a8 = v4;
        *(uint32_u *)&g_147895690 = 2048;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v7 = concat256_128(ymm5h, xmm5);
    v8 = v1 > 2048 ? v1 : 2048;
    v9 = (v8 + 7) & 0xfffffffffffffff8;
    v10 = zext256_64(v8 - 1);
    v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v12 = 0;
    v13 = u128(0x300000002, 0x100000000);
    v14 = u128(0x700000006, 0x500000004);
    do {
        v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v_eq32x8(v7, v7));
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v12,   v2,   v13,   trunc128_256(v19),   v14,   extract128_256(v19, 128));
        v12 = v12 + 8;
        v20 = v_add32x8(concat256_128(v14, v13), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v13 = trunc128_256(v20);
        v14 = extract128_256(v20, 128);
    } while (v9 != v12);
    *(uint32_u *)&g_147895694 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147895698, 0));
    return;
}
