#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b99a30(uint64_t a1, struct s_143b99a40_0 *a2)
{
    sub_143b99a40(a2); return;
}

void sub_143b99a40(struct s_143b99a40_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9, v11, v12, v13;
    struct s_143b99b20_0 *v5;
    struct s_143b99b20_0 *v10;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_143b99b20(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                sub_143b99b20(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    if (a1->f0x2a_16 != 0) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v12 = a1->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xa_16 != 0) {
        v13 = a1->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void sub_143b99b20(struct s_143b99b20_0 *a1)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v13;
    uint16_t v2, v7;
    void *v3, *v8;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    v2 = a1->f0x10_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v3 + v5);
            if (v6 != 0) {
                sub_143b99b20(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v8 + v10);
            if (v11 != 0) {
                sub_143b99b20(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 40);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    if (a1->f0x22_16 != 0) {
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x12_16 != 0) {
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143b99c00(void)
{
    return *(ptr_u *)&g_146c1eda0;
}

struct class_14659e650 *sub_143b99c10(void)
{
    return *(ptr_u *)&g_146c1ed18;
}

void sub_143b99c20(uint64_t a1, struct s_143b99b20_0 *a2)
{
    sub_143b99b20(a2); return;
}
