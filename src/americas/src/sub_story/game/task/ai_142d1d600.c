#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1d600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d1d600(uint64_t a1, struct s_142d1d600_1 *a2)
{
    sub_142d1d610(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142d1d610(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_142d1d660(*(uint64_u *)(v3 + 16), *(uint16_u *)(v3 + 26));
        v2 = v2 + 40;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142d1d660(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xffffffffffffff98;
    v2 = 8;
    for (;;) {
        sub_142d1d6b0(a1 + v2);
        if (v1 + v2 != -96) {
            v2 = v2 + 104;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142d1d6b0(struct s_142d1d6b0_0 *a1)
{
    void *v1;
    uint16_t v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x1a_16;
    if (v2 != 0) {
        v3 = a1->f0x10_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v5 = 0;
        do {
            sub_142d1d6b0(v3 + v5);
            v5 = v5 + 96;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v6 = a1->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x0_64;
    v8 = (uint64_t)((uint32_t)v6 << 5) * 3;
    v9 = 0;
    do {
        sub_142d1d6b0(v7 + v9);
        v9 = v9 + 96;
    } while (v8 != v9);
    if (v7 != 0) {
        sub_144d9c130(v7); return;
    }
    return;
}

struct class_14659e650 *sub_142d1d750(void)
{
    return *(ptr_u *)&g_146a1c7d0;
}

struct s_14122a900_0 *sub_142d1d760(void)
{
    struct s_14122a900_0 *v1;

    v1 = (struct s_14122a900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_14122a900(v1);
    }
    return v1;
}

void sub_142d1d790(uint64_t a1, struct s_142d1d790_1 *a2)
{
    sub_142d1d660(a2->f0x8_64, a2->f0x12_16); return;
}

struct class_14659e650 *sub_142d1d7a0(void)
{
    return *(ptr_u *)&g_146a1c5c8;
}

struct s_142d1d870_0 *sub_142d1d7b0(void)
{
    struct s_142d1d870_0 *v1;

    v1 = (struct s_142d1d870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_142d1d870(v1);
    }
    return v1;
}

void sub_142d1d7e0(uint64_t a1, struct s_142d1d870_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142d1d870(a2); return;
}

void sub_142d1d7f0(uint64_t a1, struct s_142d1d6b0_0 *a2)
{
    sub_142d1d6b0(a2); return;
}

int32_t sub_142d1d800(struct s_142d1d800_0 *a1)
{
    uint32_t v1, v3;
    uint16_t v2, v8;
    void *v4, *v9;
    uint64_t v5, v6, v10, v11;
    int32_t v7, v12;

    v1 = a1->f0x38_32;
    a1->f0x3c_32 = v1;
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = (uint64_t)((uint32_t)v2 << 5) * 3;
        v6 = 0;
        v3 = v1;
        do {
            v7 = *(uint32_u *)(v4 + v6 + 60);
            if (v7 > (int32_t)v3) {
                a1->f0x3c_32 = v7;
                v3 = v7;
            }
            v6 = v6 + 96;
        } while (v5 != v6);
    }
    v8 = a1->f0x18_16;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return v3;
    }
    v9 = (void *)a1->f0x10_64;
    v10 = (uint64_t)((uint32_t)v8 << 5) * 3;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(v9 + v11 + 60);
        if (__builtin_expect(!!(v12 > (int32_t)v3), 0)) {
            a1->f0x3c_32 = v12;
            v3 = v12;
        }
        v11 = v11 + 96;
        if (v10 == v11) break;
    }
    return v3;
}

struct s_142d1d870_0 *sub_142d1d870(struct s_142d1d870_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x2d_64 = 0;
    a1->f0x58_8 = 1;
    return a1;
}
