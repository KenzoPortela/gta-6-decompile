#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4ac80.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/140046740.h"
#include "unsorted/1417c7b60.h"
#include "unsorted/144f68c40.h"
#include "unsorted/1454a2a60.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140c4ac80(uint32_t a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2, v9;
    uint8_t v4;
    uint128_t v6, v8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[29];
    uint8_t local_338[784];

    if (f32_lessgreater(as_f32((uint32_t)a2), -1.0f) || f32_unordered(as_f32((uint32_t)a2), -1.0f)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v2 = *(uint32_u *)v1;
        if (((uint8_t)v2 & 6) != 0) {
            v3 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = *(uint32_u *)v1;
            } else {
                v4 = v2;
            }
            if ((v4 & 0x20) == 0) {
                v3 = 88;
            } else {
                v3 = 92;
            }
        }
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
        local_378 = *(uint128_u *)&g_147b9a6f8;
        ((struct s_140046740_0 * (*)(FD_ANYARGS))sub_140046740)(local_338, g_14a94bbb0 + v5, 10.0f, sub_144f696c0(), &local_378, ((uint32_t)a2 | ((uint64_t)a3 << 32)) + 0x100000000,   &v6);
        if (a3 != 0) {
            v7 = sub_1417c7b60(local_338, -3.4028235e38f, a2);
        } else {
            v8 = v_shuffle32x4(v6, a2, -1, -1, 4, -1);
            *(uint128_u *)&local_368[13] = 0;
            *(uint128_t *)local_368 = 0;
            local_388 = v8;
            local_398 = v8;
            v7 = sub_1454a2a60(local_338, &local_398, &local_388, local_368, 1);
        }
        v9 = (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 != 1);
    } else {
        v9 = a1;
    }
    return v9;
}
