#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fb40.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"

int8_t sub_14486fb40(uint64_t a1, void *a2, uint64_t a3, struct s_14486fb40_3 *a4)
{
    uint64_t rsi;
    uint64_t v1, v3;
    struct s_14486fc10_1 *v2;
    v256_t v4, v7;
    uint128_t v5, v6;
    uint8_t local_58[40];

    if (a3 == 0) {
        return 0;
    }
    *(uint128_t *)local_58 = 0;
    *(uint128_u *)&local_58[12] = 0;
    *(uint64_u *)&local_58[28] = 0xffffffff;
    if (__builtin_expect(!!((uint32_t)a1 == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    for (;;) {
        v2 = a2 + (uint64_t)(uint8_t)(v1 - 1) * 40;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_14486fc10(local_58, v2);
            a1 = (uint32_t)a1;
        } else if (v3 == a3 && *(uint64_u *)((void *)v2 + 8) != 0) {
            a4->f0x20_64 = *(uint64_u *)((void *)v2 + 32);
            v4 = *(v256_u *)v2;
            v5 = trunc128_256(v4);
            v6 = extract128_256(v4, 128);
            break;
        }
        if ((uint8_t)v1 >= (uint32_t)a1) {
            if ((*(uint64_u *)&local_58[16] | *(uint64_u *)&local_58[8]) == 0) {
                return 0;
            }
            v2 = *(ptr_u *)&local_58[32];
            a4->f0x20_64 = (uint64_t)v2;
            v7 = *(v256_u *)local_58;
            v5 = trunc128_256(v7);
            v6 = extract128_256(v7, 128);
            break;
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 1);
    }
    *(v256_u *)a4 = concat256_128(v6, v5);
    return 1;
}

void sub_14486fc10(struct s_14486fc10_0 *a1, struct s_14486fc10_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        if (a1->f0x8_64 == 0) {
            a1->f0x8_64 = v1;
        }
    }
    if (a2->f0x10_64 != 0) {
        if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
            a1->f0x20_64 = a2->f0x20_64;
            *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a2->f0x10_64;
        }
    }
    return;
}
