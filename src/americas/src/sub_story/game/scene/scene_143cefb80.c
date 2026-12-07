#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cefb80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_143cee730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143cefb80(struct s_143cefb80_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a1->f0xea_16 != 0) {
        v1 = a1->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v2 = a1->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xba_16 != 0) {
        v3 = a1->f0xb0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v4 = a1->f0x98_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v5 = a1->f0x80_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x72_16 != 0) {
        v6 = a1->f0x68_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v7 = a1->f0x50_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x42_16 != 0) {
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x12_16 != 0) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143cefc90(void)
{
    return *(ptr_u *)&g_146c2eed8;
}

struct s_143cefcf0_0 *sub_143cefca0(void)
{
    struct s_143cefcf0_0 *v1;

    v1 = (struct s_143cefcf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2848, 16);
    if (v1 != NULL) {
        sub_143cefcf0(v1);
    }
    return v1;
}

void sub_143cefcd0(uint64_t a1, struct s_143cefcf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143cefcf0(a2); return;
}

void sub_143cefce0(uint64_t a1, struct s_143cef930_0 *a2)
{
    sub_143cef930(a2); return;
}

struct s_143cefcf0_0 *sub_143cefcf0(struct s_143cefcf0_0 *a1)
{
    a1->f0x990_64 = 0;
    a1->f0x998_32 = 0;
    a1->f0x9a0_64 = 0;
    a1->f0x9a8_32 = 0;
    a1->f0x9b0_64 = 0;
    a1->f0x9b8_32 = 0;
    a1->f0x9c0_64 = 0;
    a1->f0x9c8_32 = 0;
    a1->f0xab0_64 = 0;
    a1->f0xab8_32 = 0;
    a1->f0xac8_64 = 0;
    a1->f0xad0_32 = 0;
    a1->f0xac0_8 = 1;
    a1->f0xae0_64 = 0;
    a1->f0xae8_32 = 0;
    a1->f0xad8_8 = 1;
    a1->f0xaf8_64 = 0;
    a1->f0xb00_32 = 0;
    a1->f0xaf0_8 = 1;
    a1->f0xb10_64 = 0;
    a1->f0xb18_32 = 0;
    a1->f0xb08_8 = 1;
    return a1;
}

struct class_14659e650 *sub_143cefd90(void)
{
    return *(ptr_u *)&g_146c2ea68;
}

struct s_143cefdf0_0 *sub_143cefda0(void)
{
    struct s_143cefdf0_0 *v1;

    v1 = (struct s_143cefdf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        sub_143cefdf0(v1);
    }
    return v1;
}

void sub_143cefdd0(uint64_t a1, struct s_143cefdf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143cefdf0(a2); return;
}

void sub_143cefde0(uint64_t a1, struct s_143cefb80_0 *a2)
{
    sub_143cefb80(a2); return;
}

struct s_143cefdf0_0 *sub_143cefdf0(struct s_143cefdf0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    return a1;
}
