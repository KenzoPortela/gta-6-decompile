#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfba30.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141cfba30(void)
{
    struct s_141cfba30_32 *v1;
    v256_t v2, v8, v9, v12;
    uint128_t v3, v4, v5, v7, v10, v11;
    uint64_t v6, v13;

    *(uint32_u *)&g_14abcdb70 = 1201;
    *(uint32_u *)&g_14abcdb34 = 0x7098;
    v1 = (struct s_141cfba30_32 *)sub_144d9c140(8, 0x7098);
    v2 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_14abcdb40 = v1;
    *(ptr_u *)&g_14abcdb38 = v1;
    v4 = u128(0x1, 0x0);
    v5 = u128(0x3, 0x2);
    v6 = 72;
    do {
        v7 = v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af));
        v8 = concat256_128(v5, v4);
        v9 = v_sub64x4(v8, v_eq32x8(v2, v2));
        if (((uint8_t)~(uint32_t)v7 & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 72) = (void *)v1 + trunc64_256(v9) * 24;
        }
        if (((uint8_t)((v_shuffle32x4(v7, v7, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 48) = (void *)v1 + extract64_256(v9, 64) * 24;
        }
        v10 = (uint64_t)v5;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af)) ^ v3) >> 64) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 24) = (void *)v1 + extract64_256(v9, 128) * 24;
        }
        v11 = v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000004af, 0x80000000000004af));
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6) = (void *)v1 + extract64_256(v9, 192) * 24;
        }
        v12 = v_add64x4(v8, v256(0x4, 0x4, 0x4, 0x4));
        v4 = trunc128_256(v12);
        v5 = extract128_256(v12, 128);
        v6 = v6 + 96;
    } while (v6 != 0x70c8);
    v1->f0x7080_64 = 0;
    *(uint32_u *)&g_14abcdb50 = 1201;
    *(uint64_u *)&g_14abcdb48 = sub_144f97130(9608);
    v13 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&g_14abcdb48 + (v13 << 3)) = 0;
        v13 = v13 + 1;
    } while (v13 != 1201);
    *(uint8_t *)&g_14abcdb68 = 0;
    return;
}
