#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145320390.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_145320390(struct s_145320390_0 *a1, struct s_1453204a0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v13, v14, v15;
    uint8_t v2, v7;
    void *v3, *v4, *v5;
    bool v6, v16, v17;
    int32_t v8, v9;
    int64_t v10, v11, v12;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    *(uint8_t *)v4 = 0;
    *(uint8_t *)v5 = 0;
    v6 = (int32_t)a4 < 0;
    if (v6) {
        v7 = 0;
    } else {
        v8 = a3 + 1;
        v9 = (int32_t)v1 / (int32_t)a4;
        v10 = v8 / (int64_t)(uint64_t)((uint32_t)a1->f0x10_16 + 1);
        if ((int32_t)v10 != v10) __trap("de");
        *(uint8_t *)v4 = ((uint32_t)v10 + 1 == (uint32_t)v9) | (v9 == 1);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v7 = v8 / (int32_t)a4 >= v9;
        } else {
            v7 = 0;
        }
        *(uint8_t *)v5 = v7;
    }
    v11 = (int32_t)(a4 - 1);
    v12 = 1 / v11;
    if ((int32_t)v12 != v12) __trap("de");
    v13 = 1 % v11;
    v14 = -(uint32_t)a3;
    v15 = v7 ^ 1;
    v16 = v13 == v14;
    *(uint8_t *)v3 = v16 ? v15 : (v7 != 0 ? v15 : (uint32_t)(v1 - 2 == (uint32_t)a3));
    if (__builtin_expect(!!(v2 != 0 && !v6 && a1->f0x10_16 < (int32_t)v1), 0)) {
        if (v1 / (uint32_t)a4 <= 1) {
            v17 = v13 != v14;
            *(uint8_t *)v5 = v16;
            *(uint8_t *)v3 = v17;
            a3 = ((uint32_t)-(int32_t)v17 | 1) + (uint32_t)a3;
        }
    }
    sub_1453204a0(a1, a2, a3, a4, a5); return;
}

void sub_1453204a0(struct s_1453204a0_0 *a1, struct s_1453204a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v7, v8, v13;
    uint16_t v2;
    uint32_t v3, v11, v12;
    uint64_t v4, v5, v10;
    uint8_t v6;
    bool v9;
    float v14;

    v1 = a5;
    if (__builtin_expect(!!((int32_t)a3 < 0), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (v2 > a3) {
        *(uint128_t *)a2 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)a3 << 4));
        return;
    }
    v3 = a3 + 1;
    if (__builtin_expect(!!((int32_t)a4 < 0), 0)) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v1 / (int32_t)a4;
        v8 = v3 / (uint32_t)a4;
        v9 = v8 < v7;
        v4 = v9 ? (uint64_t)0 : 0xbf0000003f000000;
        v5 = v9 ? (uint64_t)0 : 0x3f0000003f000000;
        v6 = v8 >= v7;
    }
    v10 = (uint64_t)v2 + 1;
    v11 = v3 / v10;
    v12 = v3 % v10;
    a2->f0x0_64 = v4;
    a2->f0x8_64 = v5;
    v13 = v12 - 1;
    if (__builtin_expect(!!(((v13 > v2) | (v12 == 0)) == 0), 0)) {
        sub_1453204a0(a1, a2, (uint32_t)v13, a4, v1);
        v14 = a2->f0x4_f32;
    } else {
        v14 = as_f32((uint32_t)(v4 >> 32));
    }
    a2->f0x4_f32 = v14 + (float)(int32_t)(v11 - (v6 & (v11 > 1)));
    return;
}
