#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1a170.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/text/text_140f1fbb0.h"
#include "americas/src/sub_story/game/task/ai_141cfb870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141e1a170(void)
{
    struct s_141e1a170_32 *v1;
    v256_t v2, v8, v9, v12;
    uint128_t v3, v4, v5, v7, v10, v11;
    uint64_t v6, v13;

    *(uint32_u *)&g_147bdf368 = 383;
    *(uint32_u *)&g_147bdf32c = 9192;
    v1 = (struct s_141e1a170_32 *)sub_144d9c140(8, 9192);
    v2 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v3 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_147bdf338 = v1;
    *(ptr_u *)&g_147bdf330 = v1;
    v4 = u128(0x1, 0x0);
    v5 = u128(0x3, 0x2);
    v6 = 72;
    do {
        v7 = v_sgt64x2(v4 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000017d, 0x800000000000017d));
        v8 = concat256_128(v5, v4);
        v9 = v_sub64x4(v8, v_eq32x8(v2, v2));
        if (((uint8_t)~(uint32_t)v7 & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 72) = (void *)v1 + trunc64_256(v9) * 24;
        }
        if (((uint8_t)((v_shuffle32x4(v7, v7, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 48) = (void *)v1 + extract64_256(v9, 64) * 24;
        }
        v10 = (uint64_t)v5;
        if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v10, v10, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000017d, 0x800000000000017d)) ^ v3) >> 64) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6 - 24) = (void *)v1 + extract64_256(v9, 128) * 24;
        }
        v11 = v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000017d, 0x800000000000017d));
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(ptr_u *)((void *)v1 + v6) = (void *)v1 + extract64_256(v9, 192) * 24;
        }
        v12 = v_add64x4(v8, v256(0x4, 0x4, 0x4, 0x4));
        v4 = trunc128_256(v12);
        v5 = extract128_256(v12, 128);
        v6 = v6 + 96;
    } while (v6 != 9288);
    v1->f0x23d0_64 = 0;
    *(uint32_u *)&g_147bdf348 = 383;
    *(uint64_u *)&g_147bdf340 = sub_144f97130(3064);
    v13 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&g_147bdf340 + (v13 << 3)) = 0;
        v13 = v13 + 1;
    } while (v13 != 383);
    *(uint8_t *)&g_147bdf360 = 0;
    return;
}
