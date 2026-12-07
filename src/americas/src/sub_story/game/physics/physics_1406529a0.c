#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"

uint64_t sub_1406529a0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = (a1 << 7) + (((a1 << 3) + 15) & 0xfffffffffffffff0);
    if (a3 != 0) {
        v2 = v2 + sub_140652a10(a2);
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = v2 + sub_140652a20(a1);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v2 + sub_140652b70(a1);
    }
    return v2;
}

uint64_t sub_140652a10(uint64_t a1)
{
    return (a1 << 4) + 112;
}

uint64_t sub_140652a20(uint64_t a1)
{
    return a1 << 4;
}

uint64_t sub_140652a30(struct s_140652a30_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_140652be0(a1);
    v2 = sub_140652a90(a1->f0x108_64) + v1;
    v3 = sub_140652a80(a1->f0xf8_64);
    return sub_140652ac0(a1->f0xc0_64) + v3 + v2;
}

uint64_t sub_140652a80(struct s_140652c80_0 *a1)
{
    if (a1 != NULL) {
        return sub_140652c80(a1);
    }
    return 0;
}

uint64_t sub_140652a90(struct s_140652a90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((((uint64_t)a1->f0x10_32 << 1) + 15) & 0xfffffffffffffff0) + ((((uint64_t)a1->f0x20_32 << 2) + 15) & 0xfffffffffffffff0) + 48;
}

uint64_t sub_140652ac0(void *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_58[80];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1 + 32;
        *(v256_t *)v3 = *(v256_u *)a1;
        v2 = sub_140652b00(v3);
    }
    return v2;
}

uint64_t sub_140652b00(void *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_98[136];

    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = v1 + 96;
    v3 = v1 + 64;
    v4 = v1 + 88;
    v5 = v1 + 56;
    *(v256_t *)v2 = *(v256_t *)a1;
    *(uint64_u *)(v1 + 32) = v3;
    *(uint64_u *)(v1 + 40) = v5;
    sub_14017e7c0(v2, v4, v1 + 80, v1 + 72, v3, v5);
    return (*(uint64_u *)v4 + 15) & 0xfffffffffffffff0;
}

uint64_t sub_140652b70(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = ((a1 > 16 ? a1 : 16) * 100 + 86) / 87 - 1;
    v2 = (v1 >> 1) | v1;
    v3 = (v2 >> 2) | v2;
    v4 = (v3 >> 4) | v3;
    v5 = (v4 >> 8) | v4;
    return ((((v5 >> 16) | v5) + 1) >> 4) * 208 + 16;
}

uint64_t sub_140652be0(struct s_140652be0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = a1->f0xd0_32;
    v2 = a1->f0x82_8;
    v3 = VCALL(a1, 11)(a1);
    v4 = (int32_t)a1->f0xd4_32;
    v5 = ((((uint64_t)((int32_t)v3 > 4 ? (uint32_t)v3 : 4) << 3) + 15) & 0x7fffffff0) + (((v4 + 15) & 0xfffffffffffffff0) + (v4 << 4));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = v5 + ((uint64_t)(((int64_t)(int32_t)(v2 * (uint32_t)v1) << 2) + 12) & 0xfffffffffffffff0);
    }
    v6 = a1->f0x78_64;
    v7 = (uint64_t)((int64_t)v1 * 6 + 15) & 0xfffffffffffffff0;
    return (v6 != 0 ? v7 : v6) + v7 + v5;
}

uint64_t sub_140652c80(struct s_140652c80_0 *a1)
{
    uint64_t v1;

    v1 = sub_140652cc0(a1->f0x4_32, a1->f0x14_32);
    return v1 + sub_140652cb0(a1->f0x20_64) + 80;
}

uint64_t sub_140652cb0(struct s_140652cf0_0 *a1)
{
    return sub_140652cf0(a1);
}

uint64_t sub_140652cc0(uint32_t a1, uint32_t a2)
{
    return (((uint64_t)(a2 + 5) * 6 + 15) & 0xfffffffffffffff0) + (((uint64_t)(a1 + 5) * 6 + 15) & 0xfffffffffffffff0);
}

uint64_t sub_140652cf0(struct s_140652cf0_0 *a1)
{
    struct s_140652cf0_32 *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v9, v10;
    struct s_140652cf0_33 *v6;

    v1 = (struct s_140652cf0_32 *)a1->f0x68_64;
    v2 = a1->f0x3c_32;
    v3 = a1->f0x4c_32;
    v4 = ((((uint64_t)v1->f0x10_32 << 1) + 15) & 0xfffffffffffffff0) + ((((uint64_t)v1->f0x20_32 << 2) + 15) & 0xfffffffffffffff0) + 48;
    v5 = a1->f0x60_64;
    if (v5 != 0) {
        v4 = v4 + sub_140652cf0(v5);
    }
    v6 = (struct s_140652cf0_33 *)a1->f0xc8_64;
    v7 = a1->f0x9c_32;
    v8 = a1->f0xac_32;
    v9 = ((((uint64_t)v6->f0x20_32 << 2) + 15) & 0x7fffffff0) + (((((uint64_t)v6->f0x10_32 << 1) + 15) & 0x3fffffff0) + v4) + 48;
    v10 = a1->f0xc0_64;
    if (v10 != 0) {
        v9 = v9 + sub_140652cf0(v10);
    }
    return sub_140652dd0(v8 + v3, v7 + v2, a1->f0xdc_32) + v9;
}

uint64_t sub_140652dd0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1;
    return ((((uint64_t)a3 << 3) + 15) & 0xfffffffffffffff0) + (((((uint64_t)a2 << 2) + 15) & 0xfffffffffffffff0) + (((v1 + 15) & 0xfffffffffffffff0) + (v1 << 4))) + 240;
}
