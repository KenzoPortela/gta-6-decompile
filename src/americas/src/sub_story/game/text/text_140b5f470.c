#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1423d1e80.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140b5f470(struct class_146627bd0 *a1, struct s_140b5f470_1 *a2)
{
    v256_t v1, v3, v4, v5, v6, v10;
    void *v2, *v8;
    uint32_t v7;
    uint64_t v9, v11;
    uint8_t local_1a8[372];

    sub_140b5f6e0(local_1a8);
    *(uint32_u *)&local_1a8[320] = *(uint32_u *)(a1->f0x5b8_64 + 1664);
    sub_140b5f600(a1, a2, local_1a8);
    v1 = *(v256_u *)local_1a8;
    v2 = (void *)a2 + 112;
    *(v256_u *)((void *)a2 + 144) = *(v256_u *)&local_1a8[32];
    *(v256_u *)v2 = v1;
    v3 = *(v256_u *)&local_1a8[64];
    *(v256_u *)((void *)a2 + 208) = *(v256_u *)&local_1a8[96];
    *(v256_u *)((void *)a2 + 176) = v3;
    v4 = *(v256_u *)&local_1a8[160];
    *(v256_u *)((void *)a2 + 240) = *(v256_u *)&local_1a8[128];
    *(v256_u *)((void *)a2 + 272) = v4;
    v5 = *(v256_u *)&local_1a8[224];
    *(v256_u *)((void *)a2 + 304) = *(v256_u *)&local_1a8[192];
    *(v256_u *)((void *)a2 + 336) = v5;
    v6 = *(v256_u *)&local_1a8[256];
    *(v256_u *)((void *)a2 + 384) = *(v256_u *)&local_1a8[272];
    *(v256_u *)((void *)a2 + 368) = v6;
    if (__builtin_expect(!!((void *)v2 != local_1a8), 0)) {
        a2->f0x1a4_32 = 0;
        v7 = *(uint32_u *)&local_1a8[308];
        if (v7 != 0) {
            v8 = *(ptr_u *)&local_1a8[312];
            v9 = (uint64_t)v7 << 4;
            sub_1423d1e80((void *)a2 + 416, v7);
            memcpy(a2->f0x1a8_64, v8, v9);
            a2->f0x1a4_32 = v7;
        }
    }
    v10 = *(v256_u *)&local_1a8[320];
    *(v256_u *)((void *)a2 + 452) = *(v256_u *)&local_1a8[340];
    *(v256_u *)((void *)a2 + 432) = v10;
    *(uint32_u *)&local_1a8[308] = 0;
    v11 = *(uint64_u *)&local_1a8[312];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    return;
}

void sub_140b5f600(struct class_146627bd0 *a1, struct s_140b5f600_1 *a2, uint64_t a3)
{
    struct class_146627e80 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140b5f600_32 *v5;

    v1 = (struct class_146627e80 *)a1->f0x5b8_64;
    v2 = v1->f0x654_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)(v1->f0x658_64 + (v3 << 3));
        if ((uint8_t)sub_140b5f6a0(v5->f0x18c_32, v5->f0x190_64, a1->f0x5c0_64) == 0) {
            sub_140b5f800(v5, a2->f0x210_64, a2->f0x258_64, a1->f0x5e8_64, a3);
            v4 = v1->f0x654_32;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

int8_t sub_140b5f6a0(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(*(uint64_u *)a2 == a3), 0)) {
            v1 = 1;
        } else {
            v2 = a1;
            v3 = v2 - 1;
            v4 = 0;
            for (;;) {
                if (v3 == v4) {
                    v5 = v2;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint64_u *)(a2 + (v4 << 3) + 8) == a3) break;
                v4 = v5;
            }
            v1 = v5 < v2;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

struct s_140b5f6e0_0 *sub_140b5f6e0(struct s_140b5f6e0_0 *a1)
{
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_140b5f7d0((void *)a1 + 256);
    a1->f0x110_32 = 10;
    a1->f0x11c_16 = 0x5dc0;
    a1->f0x114_64 = 0x3f35c28f00000000;
    a1->f0x120_32 = 10;
    a1->f0x124_64 = 0x3f35c28f00000000;
    a1->f0x12c_16 = 0x5dc0;
    *(uint128_t *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 320) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 328) = 0x3f35c28f00000000;
    a1->f0x150_32 = 0;
    a1->f0x154_64 = 0x3f8000003f800000;
    a1->f0x15c_64 = 0x3f35c28f;
    *(uint64_u *)((void *)a1 + 356) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 364) = 0x3f800000;
    return a1;
}

void *sub_140b5f7d0(void *a1)
{
    sub_140b5f7f0(a1);
    return a1;
}

void sub_140b5f7f0(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    return;
}

void sub_140b5f800(struct s_140b5f800_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5)
{
    struct s_144529550_0 *v1;
    uint32_t v2;
    double v3;
    uint64_t v4, v5;

    v1 = (struct s_144529550_0 *)a5;
    v2 = a1->f0x1ac_32;
    if (v2 - 6 < 0xfffffffc) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1b8_8 == 1), 0)) {
        v3 = a1->f0x128_f64;
        if (a4 >= v3) {
            return;
        }
        if (a3 >= v3 + a1->f0x100_f64) {
            return;
        }
    }
    if (v2 == 2) {
        if (a1->f0x110_f64 > a3) {
            return;
        }
    }
    if (a1->f0x16c_32 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_140b5f8b0(a1->f0x170_64 + v4, a2, v1);
            v5 = v5 + 1;
            v4 = v4 + 608;
        } while (v5 < a1->f0x16c_32);
    }
    return;
}

void sub_140b5f8b0(struct s_140b5f8b0_0 *a1, uint64_t a2, struct s_144529550_0 *a3)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 != 5 && v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140b5f8f0(a1, a2) != 0), 0)) {
            sub_144529550(a3, (void *)a1 + 192); return;
        }
    }
    return;
}

int8_t sub_140b5f8f0(struct s_140b5f8f0_0 *a1, uint64_t a2)
{
    uint8_t v1, v4, v9;
    uint32_t v2, v3, v8;
    void *v5, *v6;
    uint64_t v7;

    v1 = 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = a1->f0x24c_32;
    if (v2 == 0) {
        v3 = a1->f0x258_32;
        v4 = 1;
        return (v3 == 1) & v4;
    }
    v5 = (void *)a1->f0x250_64;
    v6 = v5;
    v7 = (uint64_t)v2 << 3;
    while (*(uint64_u *)v6 != a2) {
        if (v7 == 8) {
            v3 = a1->f0x258_32;
            v4 = 1;
            return (v3 == 1) & v4;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    v8 = a1->f0x258_32;
    v9 = (uint32_t)(~((uint64_t)v6 - (uint64_t)v5) >> 3) == 0;
    if (__builtin_expect(!!(((v8 != 0) | v9) == 1), 0)) {
        v3 = v8;
        v4 = v9;
        return (v3 == 1) & v4;
    }
    return v1;
}
