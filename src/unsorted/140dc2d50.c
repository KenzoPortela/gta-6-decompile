#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc2d50.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/145647140.h"

uint64_t sub_140dc2d50(struct s_140dc2d50_0 *a1)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v6, v7, v9;
    v256_t v3, v4, v5;
    uint8_t local_4458[32];
    uint8_t local_4438[17449];

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return (uint64_t)a1;
    }
    v2 = sub_140b8fe70(v1, 3);
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 != 1) {
            if ((uint32_t)v2 != 2) {
                a1 = (struct s_140dc2d50_0 *)v2;
            } else {
                a1->f0x0_32 = 0;
                a1->f0x70_32 = 4;
                a1 = (struct s_140dc2d50_0 *)v2;
            }
        } else {
            v3 = *(v256_t *)&g_14615d2a0;
            v4 = *(v256_t *)&g_14615d2c0;
            *(uint64_u *)local_4438 = 0x7f8000007f800000;
            *(uint64_u *)&local_4438[8] = 0x7f8000007f800000;
            *(uint64_u *)&local_4438[16] = 0xff800000ff800000;
            *(uint64_u *)&local_4438[24] = 0xff800000ff800000;
            v5 = *(v256_t *)&g_14615d280;
            v6 = 32;
            do {
                v7 = (uint64_t)local_4458 + v6;
                *(v256_u *)(v7 + 96) = v5;
                *(v256_u *)(v7 + 64) = v3;
                *(v256_u *)(v7 + 32) = v4;
                v6 = v6 + 96;
            } while (v6 != 0x3020);
            *(uint8_t *)&local_4438[17448] = 0;
            *(uint64_u *)&local_4438[17440] = 0;
            v8 = (uint32_t)sub_140dc2e70(a1->f0x0_32, local_4438);
            if (v8 == 0) {
                v9 = ((fn_t)a1->f0x58_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, local_4438);
                a1->f0x70_32 = 2;
            } else {
                v10 = v8 - 5;
                if (v10 > 2) {
                    a1->f0x70_32 = 4;
                    v9 = v10;
                } else {
                    a1->f0x70_32 = 3;
                    v9 = v10;
                }
            }
            a1->f0x0_32 = 0;
            a1 = (struct s_140dc2d50_0 *)v9;
        }
    } else {
        a1->f0x70_32 = 1;
        a1 = (struct s_140dc2d50_0 *)v2;
    }
    return (uint64_t)a1;
}

int32_t sub_140dc2e70(uint32_t a1, struct s_140dc2e80_1 *a2)
{
    return sub_140dc2e80(a1, a2);
}

int32_t sub_140dc2e80(uint32_t a1, struct s_140dc2e80_1 *a2)
{
    struct s_140dc2e80_32 *v1;
    struct s_140dc2e80_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6, v7, v8, v9, v10;

    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (v1->f0x642f8_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = v2->f0xcd_8;
    v4 = v3 == 5;
    v2->f0xcd_8 = v4 ? 6 : v3;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (((v2->f0xfc_32 ^ 0xc) | v6) == 0) {
            v7 = v2->f0x45a0_32;
            v8 = a2->f0x4420_32;
            v9 = v7 < 1024 ? v7 : 1024;
            v10 = v8 == 0 ? v9 : (v8 < v9 ? v8 : v9);
            a2->f0x4420_32 = v10;
            memcpy((void *)a2 + 32, (void *)v2 + 416, v10 * 12);
            memcpy((void *)a2 + 0x3020, (void *)v2 + 0x31a0, (uint64_t)a2->f0x4420_32 << 2);
            memcpy((void *)a2 + 0x4020, (void *)v2 + 0x41a0, a2->f0x4420_32);
            a2->f0x4424_32 = v2->f0x45a4_32;
            a2->f0x4428_8 = v2->f0x15d_8 & 1;
            *(uint128_t *)a2 = *(uint128_t *)((void *)v2 + 384);
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)v2 + 400);
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}
