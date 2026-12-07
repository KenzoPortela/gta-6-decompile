#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_1423538c0(uint64_t a1, struct s_1423538c0_1 *a2)
{
    uint16_t v1, v6, v7;
    uint64_t v2, v4, v9, v10, v12;
    struct s_1423538c0_32 *v3, *v5;
    void *v8, *v11;

    v1 = a2->f0x22_16;
    if (v1 == 0) {
        if (a2->f0x12_16 != 0) {
            v2 = a2->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (struct s_1423538c0_32 *)a2->f0x18_64;
    v4 = (uint64_t)v1 * 72 + (uint64_t)v3;
    v5 = v3;
    do {
        v6 = v5->f0x42_16;
        if (v6 != 0) {
            sub_142353990(v5->f0x38_64, v6);
        }
        v7 = v5->f0x2a_16;
        if (v7 == 0) goto continue_b12;
        v8 = (void *)v5->f0x20_64;
        v9 = (uint64_t)v7 * 24;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b9;
            v12 = *(uint64_u *)(v11 + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b9:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    continue_b12:
        v5 = (void *)v5 + 72;
    } while ((uint64_t)v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142353990(struct s_142353990_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_142353990_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    v1 = (uint64_t)a2 * 56 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x32_16;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x28_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = v4 + v6;
            sub_144fb0750(*(uint64_u *)(v7 + 24));
            sub_144fb0750(*(uint64_u *)(v7 + 16));
            sub_144fb0750(*(uint64_u *)(v7 + 8));
            sub_144fb0750(*(uint64_u *)v7);
            v6 = v6 + 32;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b6:
        sub_144fb0750(v2->f0x20_64);
        sub_144fb0750(v2->f0x18_64);
        sub_144fb0750(v2->f0x10_64);
        sub_144fb0750(v2->f0x8_64);
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_142353a60(void)
{
    return *(ptr_u *)&g_146861c08;
}

struct class_14659e650 *sub_142353a70(void)
{
    return *(ptr_u *)&g_146861b70;
}

struct s_142353b30_0 *sub_142353a80(void)
{
    struct s_142353b30_0 *v1;

    v1 = (struct s_142353b30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_142353b30(v1);
    }
    return v1;
}

void sub_142353ab0(uint64_t a1, struct s_142353b30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142353b30(a2); return;
}

void sub_142353ac0(uint64_t a1, struct s_142353ac0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = a2->f0x42_16;
    if (v1 != 0) {
        sub_142353990(a2->f0x38_64, v1);
    }
    v2 = a2->f0x2a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = (uint64_t)v2 * 24;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 18) == 0) goto continue_b7;
        v7 = *(uint64_u *)(v6 + 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b7:
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct s_142353b30_0 *sub_142353b30(struct s_142353b30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0x400000000;
    a1->f0x10_32 = 10;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    return a1;
}
