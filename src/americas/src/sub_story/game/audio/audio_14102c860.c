#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14102c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de440.h"

uint64_t sub_14102c860(struct s_14102c860_0 *a1, struct s_14102c860_1 *a2)
{
    if ((uint8_t)sub_14102c8d0(a2->f0x30_64, a1->f0x8_32, 0, a2->f0x38_64) != 0) {
        sub_1406af310(a2->f0x30_64, a1->f0x0_64, a2->f0x38_64);
        sub_1406af1c0(a2->f0x30_64);
        sub_14102cdf0(a2);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a2->f0x30_64);
}

void sub_14102c8c0(struct s_14102c8c0_0 *a1)
{
    a1->f0xa918_64 = 0;
    return;
}

int32_t sub_14102c8d0(struct s_14102c8d0_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_14102c920_0 *v2;
    struct s_14102c8d0_32 *v3;

    v1 = sub_14102ca30(a1, a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a4 != NULL) {
        v2 = (struct s_14102c920_0 *)a1->f0xa918_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)a4;
            if (v3 != NULL) {
                sub_14102c920(v2, v3->f0x90_16);
                v1 = (uint32_t)v1;
            }
        }
    }
    return v1;
}

void sub_14102c920(struct s_14102c920_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3;
    void *v4, *v5, *v6;
    uint64_t v7;

    v1 = a1->f0x52c_32;
    if (__builtin_expect(!!(v1 == a1->f0x528_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 9) {
            v3 = v1;
            v4 = (void *)a1 + 1336;
        } else {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
            v3 = a1->f0x52c_32;
        }
        if (v3 != 0) {
            v5 = (void *)a1->f0x530_64;
            if (v3 == 8) {
                *(uint128_u *)v4 = *(uint128_u *)v5;
            } else {
                memcpy(v4, v5, (uint64_t)v3 << 1);
            }
        }
        v6 = (void *)a1->f0x530_64;
        if (__builtin_expect(!!(((v6 == NULL) | ((uint64_t)a1 + 1336 == (uint64_t)v6)) == 0), 1)) {
            sub_144d9c130(v6);
        }
        a1->f0x530_64 = (uint64_t)v4;
        a1->f0x528_32 = v2;
        v7 = a1->f0x52c_32;
        a2 = (uint32_t)a2;
    } else {
        v7 = v1;
        v4 = (void *)a1->f0x530_64;
    }
    a1->f0x52c_32 = v7 + 1;
    *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v7 << 1)) = a2;
    return;
}

int8_t sub_14102ca30(struct s_14102ca30_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3)
{
    uint32_t v1, v6, v9, v16, v19, v24, v29;
    void *v2, *v8, *v12, *v14, *v18, *v20, *v22, *v23, *v25;
    uint64_t v3, v4, v7, v10, v11, v13, v15, v17, v21, v26, v27, v28, v30, v31, v32, v33, v34;
    struct s_14102ca30_0 *v5;
    uint8_t local_5d8[56];
    uint8_t local_5a0[1336];
    uint8_t local_68[16];

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 1352;
        v4 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v4 + 1304) == a2) {
                v5 = v2 + v4;
                a1->f0xa918_64 = (uint64_t)v5;
                sub_14102cdb0(v5, a3);
                return 1;
            }
            v4 = v4 + 1352;
        } while (v3 != v4);
    }
    if (v1 == a1->f0x0_32) {
        return 0;
    }
    sub_14102cdc0(local_5a0, a2, a3);
    v6 = a1->f0x4_32;
    a1->f0x4_32 = v6 + 1;
    v7 = (uint64_t)v6 * 1352 + (uint64_t)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v7 = *(uint32_u *)local_5a0;
    v8 = (void *)(v7 + 8);
    *(uint64_u *)v8 = 53;
    v9 = *(uint32_u *)&local_5a0[12];
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 3;
        if (v9 > 53) {
            *(uint32_u *)v8 = v9;
        }
        v11 = v10 + ((uint64_t)v9 << 4);
        v12 = (void *)(v7 + 16);
        v13 = 0;
        do {
            v14 = v12 + v13;
            *(uint128_u *)v14 = 0;
            v15 = (uint64_t)local_5d8 + v13;
            v16 = *(uint32_u *)(v15 + 76);
            if (v16 != 0) {
                v17 = *(uint64_u *)(v15 + 80);
                *(uint64_u *)&local_5d8[48] = (uint64_t)v16 * 56;
                *(uint64_u *)&local_5d8[40] = v17;
                sub_1456de440(v14, v16);
                memcpy(*(uint64_u *)(v14 + 8), *(uint64_u *)&local_5d8[40], *(uint64_u *)&local_5d8[48]);
                *(uint32_u *)(v14 + 4) = v16;
            }
            *(uint32_u *)(v14 + 16) = *(uint32_u *)(v15 + 88);
            v13 = v13 + 24;
        } while (v11 != v13);
        *(uint32_u *)(v7 + 12) = v9;
    }
    *(uint128_u *)(v7 + 1288) = *(uint128_u *)&local_5a0[1288];
    v18 = (void *)(v7 + 1304);
    *(uint128_u *)v18 = 0;
    v19 = *(uint32_u *)&local_5a0[1308];
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = *(ptr_u *)&local_5a0[1312];
        v21 = (uint64_t)v19 * 56;
        sub_1456de440(v18, v19);
        memcpy(*(uint64_u *)(v7 + 1312), v20, v21);
        *(uint32_u *)(v7 + 1308) = v19;
    }
    v22 = (void *)(v7 + 1328);
    *(uint64_u *)v22 = v7 + 1336;
    v23 = (void *)(v7 + 1320);
    *(uint64_u *)v23 = 8;
    v24 = *(uint32_u *)&local_5a0[1324];
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = *(ptr_u *)&local_5a0[1328];
        v26 = (uint64_t)v24 << 1;
        sub_1456de3d0(v23, v24);
        memcpy(*(uint64_u *)v22, v25, v26);
        *(uint32_u *)(v7 + 1324) = v24;
    }
    *(uint32_u *)&local_5a0[1324] = 0;
    v27 = *(uint64_u *)&local_5a0[1328];
    if (__builtin_expect(!!(((v27 == 0) | ((uint64_t)local_68 == v27)) == 0), 1)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_5a0[1320] = 8;
    *(uint64_u *)&local_5a0[1328] = 0;
    *(uint32_u *)&local_5a0[1308] = 0;
    v28 = *(uint64_u *)&local_5a0[1312];
    if (__builtin_expect(!!(v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_5a0[1304] = 0;
    *(uint64_u *)&local_5a0[1312] = 0;
    v29 = *(uint32_u *)&local_5a0[12];
    if (v29 == 0) {
        a1->f0xa918_64 = (uint64_t)v2 + (uint64_t)(a1->f0x4_32 - 1) * 1352;
        v5 = a1;
        return 1;
    }
    v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
    v31 = 0;
    do {
        v32 = (uint64_t)local_5d8 + v31;
        *(uint32_u *)(v32 + 76) = 0;
        v33 = v32 + 80;
        v34 = *(uint64_u *)v33;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)(v32 + 72) = 0;
        *(uint64_u *)v33 = 0;
        v31 = v31 + 24;
    } while (v30 != v31);
    a1->f0xa918_64 = (uint64_t)v2 + (uint64_t)(a1->f0x4_32 - 1) * 1352;
    v5 = a1;
    return 1;
}

void sub_14102cdb0(struct s_14102cdb0_0 *a1, void *a2)
{
    a1->f0x508_64 = (uint64_t)a2;
    return;
}

struct s_14102cdc0_0 *sub_14102cdc0(struct s_14102cdc0_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3)
{
    sub_14102ce60(a1, a2, a3);
    a1->f0x530_64 = (uint64_t)a1 + 1336;
    a1->f0x528_64 = 8;
    return a1;
}

void sub_14102cdf0(struct s_14102cdf0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_14102cdf0_32 *v3;

    v1 = (void *)a1->f0x0_64;
    if (*(uint32_u *)(v1 + 4) == 0 && *(uint32_u *)(v1 + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v1 + ((uint64_t)(v2 >> 5) << 2) + 4) >> (v2 & 0x1f)) & 1), 0)) {
            sub_1404b3320(a1->f0x30_64, (uint8_t)v2, a1->f0x38_64);
            v3 = (struct s_14102cdf0_32 *)a1->f0x30_64;
            sub_1404b31c0(v3->f0xa920_64, v3->f0xa940_8, 0);
            sub_1404b31e0(a1->f0x30_64);
        }
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

struct s_14102ce60_0 *sub_14102ce60(struct s_14102ce60_0 *a1, uint64_t a2, struct s_14102ce60_2 *a3)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5, v9;
    uint64_t v7, v8;
    uint8_t local_70[20];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x8_64 = 53;
    a1->f0x508_64 = (uint64_t)a3;
    a1->f0x510_32 = a2;
    a1->f0x514_32 = 0xffff;
    *(uint128_u *)((void *)a1 + 1304) = 0;
    if (a3 != NULL) {
        a1->f0x514_32 = a3->f0x6e0_32;
    }
    v1 = (void *)a1 + 16;
    v2 = 0;
    do {
        sub_14102cfb0(local_70, (uint8_t)v2);
        v3 = a1->f0xc_32;
        v4 = v1 + (uint64_t)v3 * 24;
        a1->f0xc_32 = v3 + 1;
        *(uint128_u *)v4 = 0;
        v5 = *(uint32_u *)&local_70[4];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_70[8];
            v7 = (uint64_t)v5 * 56;
            sub_1456de440(v4, v5);
            memcpy(*(uint64_u *)(v4 + 8), v6, v7);
            *(uint32_u *)(v4 + 4) = v5;
        }
        *(uint32_u *)(v4 + 16) = *(uint32_u *)&local_70[16];
        *(uint32_u *)&local_70[4] = 0;
        v8 = *(uint64_u *)&local_70[8];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < a1->f0x8_32);
    return a1;
}

void sub_14102cfb0(struct s_14102cfc0_0 *a1, uint8_t a2)
{
    sub_14102cfc0(a1, a2); return;
}

struct s_14102cfc0_0 *sub_14102cfc0(struct s_14102cfc0_0 *a1, uint8_t a2)
{
    a1->f0x10_16 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x12_8 = a2;
    a1->f0x13_8 = a1->f0x13_8 & 0xfc;
    return a1;
}
