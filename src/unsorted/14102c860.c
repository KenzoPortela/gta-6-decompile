#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14102c860.h"
#include "unsorted/140001000.h"
#include "unsorted/140218100.h"
#include "unsorted/14034efb0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1406af110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456de3d0.h"
#include "unsorted/1456de440.h"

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
    uint32_t v1, v2, v3;
    void *v4, *v5, *v6;
    uint64_t v7;

    v1 = a1->f0x52c_32;
    if (v1 == a1->f0x528_32) {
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
        if (((v6 == NULL) | ((uint64_t)a1 + 1336 == (uint64_t)v6)) == 0) {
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
    uint32_t v1, v5, v8, v12, v15, v19, v23;
    void *v2, *v7, *v10, *v14, *v16, *v17, *v18, *v20;
    uint64_t v3, v6, v9, v11, v13, v21, v22, v24, v25, v26, v27;
    struct s_14102ca30_0 *v4;
    uint8_t local_5d8[56];
    uint8_t local_5a0[1336];
    uint8_t local_68[16];

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v3 + 1304) == a2) {
                v4 = v2 + v3;
                a1->f0xa918_64 = (uint64_t)v4;
                sub_14102cdb0(v4, a3);
                return 1;
            }
            v3 = v3 + 1352;
        } while ((uint64_t)v1 * 1352 != v3);
    }
    if (v1 == a1->f0x0_32) {
        return 0;
    }
    sub_14102cdc0(local_5a0, a2, a3);
    v5 = a1->f0x4_32;
    a1->f0x4_32 = v5 + 1;
    v6 = (uint64_t)v5 * 1352 + (uint64_t)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v6 = *(uint32_u *)local_5a0;
    v7 = (void *)(v6 + 8);
    *(uint64_u *)v7 = 53;
    v8 = *(uint32_u *)&local_5a0[12];
    if (v8 != 0) {
        if (v8 > 53) {
            *(uint32_u *)v7 = v8;
        }
        v9 = 0;
        do {
            v10 = (void *)(v6 + 16 + v9);
            *(uint128_u *)v10 = 0;
            v11 = (uint64_t)local_5d8 + v9;
            v12 = *(uint32_u *)(v11 + 76);
            if (v12 != 0) {
                v13 = *(uint64_u *)(v11 + 80);
                *(uint64_u *)&local_5d8[48] = (uint64_t)v12 * 56;
                *(uint64_u *)&local_5d8[40] = v13;
                sub_1456de440(v10, v12);
                memcpy(*(uint64_u *)(v10 + 8), *(uint64_u *)&local_5d8[40], *(uint64_u *)&local_5d8[48]);
                *(uint32_u *)(v10 + 4) = v12;
            }
            *(uint32_u *)(v10 + 16) = *(uint32_u *)(v11 + 88);
            v9 = v9 + 24;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v9);
        *(uint32_u *)(v6 + 12) = v8;
    }
    *(uint128_u *)(v6 + 1288) = *(uint128_u *)&local_5a0[1288];
    v14 = (void *)(v6 + 1304);
    *(uint128_u *)v14 = 0;
    v15 = *(uint32_u *)&local_5a0[1308];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_5a0[1312];
        sub_1456de440(v14, v15);
        memcpy(*(uint64_u *)(v6 + 1312), v16, (uint64_t)v15 * 56);
        *(uint32_u *)(v6 + 1308) = v15;
    }
    v17 = (void *)(v6 + 1328);
    *(uint64_u *)v17 = v6 + 1336;
    v18 = (void *)(v6 + 1320);
    *(uint64_u *)v18 = 8;
    v19 = *(uint32_u *)&local_5a0[1324];
    if (v19 != 0) {
        v20 = *(ptr_u *)&local_5a0[1328];
        sub_1456de3d0(v18, v19);
        memcpy(*(uint64_u *)v17, v20, (uint64_t)v19 << 1);
        *(uint32_u *)(v6 + 1324) = v19;
    }
    *(uint32_u *)&local_5a0[1324] = 0;
    v21 = *(uint64_u *)&local_5a0[1328];
    if (((v21 == 0) | ((uint64_t)local_68 == v21)) == 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_5a0[1320] = 8;
    *(uint64_u *)&local_5a0[1328] = 0;
    *(uint32_u *)&local_5a0[1308] = 0;
    v22 = *(uint64_u *)&local_5a0[1312];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_5a0[1304] = 0;
    *(uint64_u *)&local_5a0[1312] = 0;
    v23 = *(uint32_u *)&local_5a0[12];
    if (v23 == 0) {
        a1->f0xa918_64 = (uint64_t)v2 + (uint64_t)(a1->f0x4_32 - 1) * 1352;
        v4 = a1;
        return 1;
    }
    v24 = 0;
    do {
        v25 = (uint64_t)local_5d8 + v24;
        *(uint32_u *)(v25 + 76) = 0;
        v26 = v25 + 80;
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        *(uint32_u *)(v25 + 72) = 0;
        *(uint64_u *)v26 = 0;
        v24 = v24 + 24;
    } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 4) != v24);
    a1->f0xa918_64 = (uint64_t)v2 + (uint64_t)(a1->f0x4_32 - 1) * 1352;
    v4 = a1;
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
        if ((*(uint32_u *)(v1 + ((uint64_t)(v2 >> 5) << 2) + 4) >> (v2 & 0x1f)) & 1) {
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
    uint32_t v1, v2, v4, v7;
    void *v3, *v5;
    uint64_t v6;
    uint8_t local_70[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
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
    v1 = 0;
    do {
        sub_14102cfb0(local_70, (uint8_t)v1);
        v2 = a1->f0xc_32;
        v3 = (void *)a1 + 16 + (uint64_t)v2 * 24;
        a1->f0xc_32 = v2 + 1;
        *(uint128_u *)v3 = 0;
        v4 = *(uint32_u *)&local_70[4];
        if (v4 != 0) {
            v5 = *(ptr_u *)&local_70[8];
            sub_1456de440(v3, v4);
            memcpy(*(uint64_u *)(v3 + 8), v5, (uint64_t)v4 * 56);
            *(uint32_u *)(v3 + 4) = v4;
        }
        *(uint32_u *)(v3 + 16) = *(uint32_u *)&local_70[16];
        *(uint32_u *)&local_70[4] = 0;
        v6 = *(uint64_u *)&local_70[8];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = v1 + 1;
        v1 = v7;
    } while (v1 < a1->f0x8_32);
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
