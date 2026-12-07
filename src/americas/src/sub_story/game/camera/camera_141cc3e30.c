#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141cc3e30.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"

int32_t sub_141cc3e30(void)
{
    uint32_t v1, v7, v8, v9, v10;
    uint128_t v2, v4, v5;
    uint64_t v3, v6;

    v1 = *(uint32_u *)&g_1499fd808;
    if (__builtin_expect(!!(v1 == 624), 1)) {
        v2 = *(uint32_u *)g_1499fd80c;
        v3 = 0xfffffffffffff640;
        v4 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        do {
            v5 = *(uint128_u *)(g_1499fe1d0 + v3);
            *(uint128_u *)(g_1499feb8c + v3) = (v_ashr32x4(v_shl32x4(v5, 31), 31) & u128(0x9908b0df9908b0df, 0x9908b0df9908b0df)) ^ *(uint128_u *)(g_1499fe800 + v3) ^ v_lshr32x4((v5 & u128(0x7ffffffe7ffffffe, 0x7ffffffe7ffffffe)) | (v_shuffle8x16(v5, v4, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) & u128(0x8000000080000000, 0x8000000080000000)), 1);
            v3 = v3 + 16;
            v4 = v5;
        } while (v3 != 0);
        v6 = 624;
    } else if (v1 > 1247) {
        sub_144199a20();
        v6 = *(uint32_u *)&g_1499fd808;
    } else {
        v6 = v1;
    }
    *(uint32_u *)&g_1499fd808 = v6 + 1;
    v7 = *(uint32_u *)(g_1499fd80c + ((uint64_t)(uint32_t)v6 << 2));
    v8 = ((v7 >> 11) & *(uint32_u *)g_1499feb8c) ^ v7;
    v9 = ((v8 << 7) & 0x9d2c5680) ^ v8;
    v10 = ((v9 << 15) & 0xefc60000) ^ v9;
    return (v10 >> 18) ^ v10;
}
