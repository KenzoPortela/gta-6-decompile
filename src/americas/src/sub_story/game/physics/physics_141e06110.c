#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e06110.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141e06110(void)
{
    struct s_141e06110_32 *v1;
    v256_t v2, v8, v9, v12;
    uint128_t v3, v4, v5, v7, v10, v11;
    uint64_t v6, v13;

    *(uint32_u *)&g_147bdf6f8 = 1201;
    *(uint32_u *)&g_147bdf6bc = 0x9620;
    v1 = (struct s_141e06110_32 *)sub_144d9c140(8, 0x9620);
    v2 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_147bdf6c8 = v1;
    *(ptr_u *)&g_147bdf6c0 = v1;
    v4 = u128(0x1, 0x0);
    v5 = u128(0x3, 0x2);
    v6 = 96;
    do {
        v7 = v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af));
        v8 = concat256_128(v5, v4);
        v9 = v_sub64x4(v8, v_eq32x8(v2, v2));
        if (((uint8_t)~(uint32_t)v7 & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 96) = (void *)v1 + (trunc64_256(v9) << 5);
        }
        if (((uint8_t)((v_shuffle32x4(v7, v7, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 64) = (void *)v1 + (extract64_256(v9, 64) << 5);
        }
        v10 = (uint64_t)v5;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af)) ^ v3) >> 64) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 32) = (void *)v1 + (extract64_256(v9, 128) << 5);
        }
        v11 = v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af));
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6) = (void *)v1 + (extract64_256(v9, 192) << 5);
        }
        v12 = v_add64x4(v8, v256(0x4, 0x4, 0x4, 0x4));
        v4 = trunc128_256(v12);
        v5 = extract128_256(v12, 128);
        v6 = v6 + 128;
    } while (v6 != 0x9660);
    v1->f0x9600_64 = 0;
    *(uint32_u *)&g_147bdf6d8 = 1201;
    *(uint64_u *)&g_147bdf6d0 = sub_144f97130(9608);
    v13 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&g_147bdf6d0 + (v13 << 3)) = 0;
        v13 = v13 + 1;
    } while (v13 != 1201);
    *(uint8_t *)&g_147bdf6f0 = 0;
    return;
}
