#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad4df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"

void sub_144ad4df0(uint64_t a1, struct s_144ad4e00_0 *a2)
{
    sub_144ad4e00(a2); return;
}

void sub_144ad4e00(struct s_144ad4e00_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v13, v14;
    struct s_144ad4e00_32 *v4, *v5;
    uint16_t v7, v11;
    struct s_144ad4e00_33 *v8, *v10;
    void *v9, *v12;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144ad4e00_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x28_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x28_32 = 0;
    v7 = a1->f0x1a_16;
    if (v7 != 0) {
        v8 = (struct s_144ad4e00_33 *)a1->f0x10_64;
        v9 = (void *)v8 + (uint64_t)v7 * 24;
        v10 = v8;
        do {
            sub_144ad4ef0(v10->f0x0_64, v10->f0xa_16);
            v10 = (void *)v10 + 24;
        } while (v10 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v11 = a1->f0xa_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x0_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    v14 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v12 + v14));
        v14 = v14 + 24;
    } while (v13 != v14);
    if (v12 != NULL) {
        sub_144d9c130(v12); return;
    }
    return;
}

void sub_144ad4ef0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 3;
    v2 = 0;
    do {
        sub_144fb0780(a1 + v2);
        v2 = v2 + 48;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14659e650 *sub_144ad4f40(void)
{
    return *(ptr_u *)&g_146dcc1f8;
}

struct s_144ad4fa0_0 *sub_144ad4f50(void)
{
    struct s_144ad4fa0_0 *v1;

    v1 = (struct s_144ad4fa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_144ad4fa0(v1);
    }
    return v1;
}

void sub_144ad4f80(uint64_t a1, struct s_144ad4fa0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ad4fa0(a2); return;
}

void sub_144ad4f90(uint64_t a1, struct s_144ad4f90_1 *a2)
{
    sub_144ad4ef0(a2->f0x0_64, a2->f0xa_16); return;
}

struct s_144ad4fa0_0 *sub_144ad4fa0(struct s_144ad4fa0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 1;
    return a1;
}
