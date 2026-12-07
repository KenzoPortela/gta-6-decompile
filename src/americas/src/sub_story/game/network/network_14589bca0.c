#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589bca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"

int8_t sub_14589bca0(struct s_14589bca0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[17];

    if (__builtin_expect(!!((uint32_t)sub_14589bd30(a1->f0x2a8_32, a1->f0x2b0_64, a2) != -1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_14589bd30(a1->f0x298_32, a1->f0x2a0_64, a2) == -1), 1)) {
        local_34 = a2;
        ((void (*)(FD_ANYARGS))sub_141bad750)((void *)a1 + 680, local_30, &local_34,   &v1);
        if (*(uint8_t *)&local_30[16] == 1) {
            v2 = *(uint32_u *)&local_30[12];
            v1 = v2 & 0xf;
            *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_30 + (v1 << 2) + 16) = a2;
        }
        return 1;
    }
    return 0;
}

int32_t sub_14589bd30(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                if (v13 == 0) break;
                v11 = v13;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}
