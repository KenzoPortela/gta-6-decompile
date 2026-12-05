#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ed210.h"
#include "unsorted/1423e00f0.h"
#include "unsorted/144dee5c0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145385e00.h"
#include "unsorted/145385f30.h"
#include "unsorted/145432eb0.h"
#include "unsorted/1455af960.h"

void sub_1406ed210(struct s_1406ed210_0 *a1)
{
    int32_t v1, v2, v3, v4;
    v256_t v5;
    uint128_t v6;
    uint16_t v7, v8;
    uint128_t local_748;
    uint8_t local_738[208];
    uint8_t local_668[672];
    uint8_t local_3c8[132];
    uint8_t local_338[132];
    uint8_t local_2a8[132];
    uint8_t local_218[189];
    uint8_t local_158[328];

    a1->f0x30_32 = 0;
    a1->f0x34_8 = a1->f0x34_8 | 1;
    sub_145385e00(*(uint16_u *)&g_14854fe80);
    memcpy(local_738, &g_14854fe90, 880);
    v1 = *(uint32_u *)&g_148550280;
    *(uint32_u *)&local_3c8[128] = v1;
    if (v1 != 0) {
        memcpy(local_3c8, &g_148550200, (int64_t)v1 << 4);
    }
    v2 = *(uint32_u *)&g_148550310;
    *(uint32_u *)&local_338[128] = v2;
    if (v2 != 0) {
        memcpy(local_338, &g_148550290, (int64_t)v2 << 4);
    }
    v3 = *(uint32_u *)&g_1485503a0;
    *(uint32_u *)&local_2a8[128] = v3;
    if (v3 != 0) {
        memcpy(local_2a8, &g_148550320, (int64_t)v3 << 4);
    }
    v4 = *(uint32_u *)&g_148550430;
    *(uint32_u *)&local_218[128] = v4;
    if (v4 != 0) {
        memcpy(local_218, &g_1485503b0, (int64_t)v4 << 4);
    }
    v5 = *(v256_t *)&g_148550440;
    v6 = *(uint128_t *)&g_147531150;
    *(v256_u *)&local_218[157] = *(v256_u *)&g_14855044d;
    *(v256_u *)&local_218[144] = v5;
    local_748 = v6;
    sub_145432eb0(local_738, local_158, &local_748);
    memcpy(&g_147531050, local_668, 256);
    sub_145385f30(a1);
    v7 = a1->f0x30_16;
    v8 = a1->f0x32_16;
    if (v7 == v8) {
        return;
    }
    sub_1452718b0(g_14753ece0 + (uint64_t)v8 * 112, v7 - (uint32_t)v8, 112); return;
}

void sub_1406ed3b0(struct s_1406ed3b0_0 *a1, struct s_1406ed3b0_1 *a2, struct s_1406ed3b0_2 *a3, uint32_t a4)
{
    int16_t v1;
    uint32_t v2, v5, v6, v7, v8, v12;
    uint64_t v3, v11, v13, v15;
    uint16_t v4, v9, v16, v17;
    int32_t v10;
    void *v14;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x32_16;
    local_4c = 0xffffffff;
    if (((uint8_t)a4 & 4) != 0) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint16_t)sub_144dee5c0((uint32_t)v1);
        local_4c = v2;
    }
    v3 = *(uint64_u *)(a1->f0x10_64 + ((int64_t)v1 << 3));
    local_48 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = a3->f0x4c_16;
    if (v4 == 0) {
        return;
    }
    if ((a3->f0x28_8 & 1) == 0) {
        v5 = a4;
    } else {
        v5 = ((uint32_t)(a3->f0x58_64 != 0) << 8) | a4 | 8;
    }
    v6 = (a3->f0x2c_8 & 0x1c) == 0 ? v5 : v5 | 0x200;
    v7 = v4;
    v8 = 0;
    for (;;) {
        v9 = a1->f0x30_16;
        v10 = v7 < 320 ? v7 : 320;
        a1->f0x30_16 = v9 + 1;
        if (a2->f0x30_8 != 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v11 = ((uint64_t)v8 << 2) + *(uint64_u *)((void *)a2 + ((uint32_t)(a2->f0x80_64 != (uint64_t)a3) << 6) + 104);
            v12 = (int16_t)a2->f0xf0_16;
        }
        v13 = (uint64_t)v9 * 112;
        v14 = (void *)g_14753ece0 + v13;
        v15 = *(uint64_u *)&g_14765b170;
        *(ptr_u *)v14 = (void *)sub_1423e00f0;
        *(uint32_u *)(g_14753ece8 + v13) = 0;
        *(uint8_t *)(g_14753ecec + v13) = !((v6 >> 9) & 1) ^ 5;
        *(uint8_t *)(g_14753eced + v13) = 16;
        *(uint8_t *)(g_14753eceb + v13) = 1;
        *(uint64_u *)(g_14753ed00 + v13) = v11;
        *(uint32_u *)(g_14753ed08 + v13) = v12;
        *(uint64_u *)(g_14753ed10 + v13) = a1->f0x0_64;
        *(uint64_u *)(g_14753ed18 + v13) = a1->f0x8_64;
        *(ptr_u *)(g_14753ed20 + v13) = a3;
        *(uint64_u *)(g_14753ed28 + v13) = v3;
        *(uint32_u *)(g_14753ed30 + v13) = v6;
        *(uint32_u *)(g_14753ed38 + v13) = v2;
        *(uint32_u *)(g_14753ed40 + v13) = v10;
        *(uint32_u *)(g_14753ed48 + v13) = v8;
        if (v15 != 0) {
            sub_1455af960(v14, v6);
        }
        if ((int32_t)v7 > v10) {
            v7 = v7 - v10;
            v8 = v8 + v10;
        } else {
            break;
        }
    }
    v16 = a1->f0x32_16;
    v17 = a1->f0x30_32 - v16;
    if (((a1->f0x34_8 & 1) == 0 ? (uint32_t)200 : 50) <= v17) {
        sub_1452718b0(g_14753ece0 + (uint64_t)v16 * 112, v17, 112);
        a1->f0x32_16 = a1->f0x32_16 + v17;
        a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    }
    return;
}
