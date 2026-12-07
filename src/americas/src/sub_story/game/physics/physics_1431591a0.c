#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431591a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd050.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"

int32_t sub_1431591a0(struct s_1431591a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v12;
    uint64_t v3, v4, v5, v6, v7, v10, v13;
    uint8_t v8, v11;
    void *v9;
    float v14;
    uint128_t v15;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = a1->f0xf0_64;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    v8 = v7 != 0;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        v9 = (void *)(v5 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = *(uint64_u *)(v5 + (v6 << 4));
            v11 = v10 != 0;
            v8 = v11;
            if ((v11 & (v10 != a2)) == 0) break;
        }
    }
    if (v8 == 0) {
        v12 = 0;
    } else {
        v13 = v5 + (v6 << 4) + 8;
        v14 = *(float_u *)v13;
        if (a3 == 0) {
            v15 = 0;
        } else {
            v15 = sub_1431422f0(a1->f0x8_64, a3);
        }
        *(uint32_u *)v13 = v15;
        sub_1431592d0(a1);
        v12 = v14 != *(float_u *)v13;
    }
    return v12;
}

void sub_1431592d0(struct s_1431592d0_0 *a1)
{
    uint32_t v1, v21, v26;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v24;
    uint64_t v3, v4, v23, v25;
    bool v27;

    v1 = a1->f0x240_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x250_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    a1->f0x244_32 = 0;
    v21 = a1->f0xe8_32;
    v22 = (void *)a1->f0xf0_64;
    if (v21 == 0) {
        v23 = 0;
    } else {
        v24 = v22;
        v23 = 0;
        while (*(uint64_u *)v24 == 0) {
            v23 = v23 + 1;
            if (v21 == v23) {
                return;
            }
            v24 = v24 + 16;
        }
    }
    if ((uint32_t)v23 == v21) {
        return;
    }
    v25 = (uint32_t)v23;
    for (;;) {
        sub_140bfd050(a1, *(uint32_u *)(v22 + (v25 << 4) + 8));
        if ((uint32_t)v23 == v21) {
            v25 = v21;
            v26 = v21;
            goto continue_b50;
        }
        v26 = (uint32_t)v23 + 1;
        for (;;) {
            v27 = v26 == v21;
            if (v26 >= v21) {
                if (v27) break;
            } else {
                v25 = v26;
                if (*(uint64_u *)(v22 + (v25 << 4)) != 0) goto continue_b50;
            }
            v26 = v26 + 1;
        }
        v25 = v21;
        v26 = v21;
    continue_b50:
        if ((v25 << 4) + (uint64_t)v22 == ((uint64_t)a1->f0xe8_32 << 4) + a1->f0xf0_64) {
            return;
        }
        v23 = v26;
    }
}
