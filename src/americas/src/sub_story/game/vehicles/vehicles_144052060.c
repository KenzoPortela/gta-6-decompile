#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1436303a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144052060(struct s_144052060_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19;
    uint64_t v2, v3, v7, v8, v10, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24;
    struct s_1440521d0_0 *v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 != NULL) {
                sub_1440521d0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0x20_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0x38_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 96);
                v14 = a1->f0x40_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v16 = a1->f0x58_16;
    if (v16 != 0) {
        v17 = 8;
        v18 = 0;
        v19 = v16;
        do {
            v20 = *(uint64_u *)(a1->f0x50_64 + v17);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 76);
                v19 = a1->f0x58_16;
            }
            v18 = v18 + 1;
            v17 = v17 + 16;
        } while (v18 < v19);
    }
    if (a1->f0x5a_16 != 0) {
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x42_16 != 0) {
        v22 = a1->f0x38_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v23 = a1->f0x20_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x12_16 != 0) {
        v24 = a1->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24); return;
        }
    }
    return;
}

void sub_1440521d0(struct s_1440521d0_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x10_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 4);
            v5 = a1->f0x18_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_144052240(uint64_t a1, struct s_144052060_0 *a2)
{
    sub_144052060(a2); return;
}

void sub_144052250(uint64_t a1, struct s_144052250_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x24_32 = 0;
    }
    return;
}

uint128_t sub_144052260(uint128_t a1, struct s_144052260_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x38_32 = 0;
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_144052280(void)
{
    return *(ptr_u *)&g_146c88408;
}

struct class_14659e650 *sub_144052290(void)
{
    return *(ptr_u *)&g_146c87f70;
}

void sub_1440522a0(uint64_t a1, struct s_1440521d0_0 *a2)
{
    sub_1440521d0(a2); return;
}
